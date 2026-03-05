#pragma once

#include<iostream>
#include "clsDynamicArray.h"

using namespace std;

template <class T> 

class clsMyQueueArr
{
protected:

	clsDynamicArray <int> _MyList;

public:

	void Push(T value)
	{
		_MyList.InsertAtEnd(value);
	}

	void UpdateItem(int index, T value)
	{
		_MyList.SetItem(index, value);
	}

	int Size()
	{
		return _MyList.Size();
	}

	void PrintList()
	{
		_MyList.PrintList();
	}

	bool IsEmpty()
	{
		return _MyList.IsEmpty();
	}

	T GetItem(int index)
	{
		return _MyList.GetItem(index);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	void Clear()
	{
		_MyList.Clear();
	}

	bool Pop()
	{
		return _MyList.DeleteFirstItem();
	}

	void InsertAfter(int index, T value)
	{
		_MyList.InsertAfter(index, value);
	}

	T Front()
	{
		return _MyList.GetItem(0);
	}

	T Back()
	{
		return _MyList.GetItem(Size() - 1);
	}

	void InsertAtFront(T value)
	{
		_MyList.InsertAtBeginning(value);
	}
	
	void InsertAtBack(T value)
	{
		_MyList.InsertAtEnd(value);
	}

};