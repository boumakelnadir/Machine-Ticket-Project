#pragma once

#include<iostream>



using namespace std;

template <class T>

class clsDynamicArray
{
protected:
	int _Size = 0;
	
	
public:

	T* OriginalArray;

	clsDynamicArray(int Size = 0)
	{
		_Size = (Size < 0) ? 0 : Size;

		OriginalArray = new T[_Size];
	}

	~clsDynamicArray()
	{
		delete[] OriginalArray;
	}

	bool SetItem(int index,T value)
	{
		if (index >= _Size || _Size < 0) return false;

		OriginalArray[index] = value;
		return true;
	}

	int Size()
	{
		return _Size;
	}

	void PrintList()
	{
		for (int i = 0; i < _Size ; i++)
		{
			cout << OriginalArray[i] << " ";
		}
		cout << "\n";
	}

	bool IsEmpty()
	{
		return (_Size == 0);
	}

	void Resize(int new_size)
	{
		if (new_size < 0) new_size = 0;

		T* _TempArray = new T[new_size];

		if (new_size < _Size) _Size = new_size;

		for (int i = 0; i < _Size; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}
		
		_Size = new_size;

		delete[] OriginalArray;
		OriginalArray = _TempArray;
	}

	T GetItem(int index)
	{
		if (index < 0) 
			index = 0;
		else if (index >= _Size) 
			return T();

		return OriginalArray[index];
	}

	void Reverse()
	{
		if (IsEmpty()) return;

		T* Temp = new T[_Size];

		for (size_t i = 0; i < _Size; i++)
		{
			Temp[i] = OriginalArray[_Size - i -1];
		}

		delete[] OriginalArray;
		OriginalArray = Temp;
	}

	void Clear()
	{
		delete [] OriginalArray;
		
		OriginalArray = new T[0];

		_Size = 0;
	}

	bool DeleteItemAt(int Index)
	{
		if (Index < 0 || Index >= _Size ) return false;
		
		_Size--;
		T* temp = new T[_Size];

		
		for (int i = 0; i < Index ; i++)
		{
			temp[i] = OriginalArray[i];
		}
		 
		for (int i = Index + 1; i < _Size + 1; i++)
		{
			temp[i - 1] = OriginalArray[i];
		}

		
		delete[] OriginalArray;
		OriginalArray = temp;
		return true;
	}

	bool DeleteFirstItem()
	{
		return DeleteItemAt(0); 
	}

	bool DeleteLastItem() 
	{
		return DeleteItemAt(_Size - 1); 
	}

	int FindByValue(T value)
	{
		for (int i = 0; i < _Size; i++)
		{
			if (OriginalArray[i] == value) return i;
		}

		return -1;
	}

	bool DeleteItemByValue(T Value)
	{
		int ItemDeleted = FindByValue(Value);

		if (ItemDeleted == -1) return false;

		DeleteItemAt(ItemDeleted);
		return true;
	}

	void InsertAt(int index, T value)
	{
		if (index > _Size || index < 0) return;

		T* temp = new T[_Size + 1];

		for (int i = 0; i < index ; i++)
		{
			temp[i] = OriginalArray[i];
		}
		
		temp[index] = value;
		
		for (int i = index; i < _Size ; i++)
		{
			temp[i + 1] = OriginalArray[i];
		}

		_Size++;
		delete[] OriginalArray;
		OriginalArray = temp;
	}

	void InsertAtBeginning(T value)
	{
		InsertAt(0, value);
	}

	void InsertBeFore(int index, T value)
	{
		InsertAt(index, value);
	}

	void InsertAfter(int index,T Value)
	{
		InsertAt(index + 1, Value);
	}

	void InsertAtEnd(T value)
	{
		InsertAt(_Size , value);
	}

};