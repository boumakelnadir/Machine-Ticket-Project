#pragma once
#include <iostream>
#include"clsdoubleLinkdList.h"


using namespace std;

template <class T> 

class clsMyQueue
{
protected:

	clsDoubleLinkdList <T> _MyList;

public:

	int Size()
	{
		return _MyList.Size();
	}

	void Push(T Item)
	{
		_MyList.InsertNodeInEnd(Item);
	}

	T Front()
	{
		return _MyList.GetItem(0);
	}

	T Back()
	{
		return _MyList.GetItem(Size() - 1);
	}

	void Pop()
	{
		_MyList.DeleteFirstNode();
	}

	void Print()
	{
		_MyList.PrintNode();
	}

	bool IsEmpty()
	{
		return _MyList.IsEmpty();
	}

	T GetItem(int Index)
	{
		return _MyList.GetItem(Index);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	void UpdateItem(int index, T New_value)
	{
		_MyList.UpdateItem(index, New_value);
	}

	void InsertAfter(int index, T new_value)
	{
		_MyList.InsertNodeInAfter(index, new_value);
	}

	void InsertAtFront(T New_Value)
	{
		_MyList.InsertNodeInBeginning(New_Value);
	}

	void InsertAtBack(T New_Value)
	{
		_MyList.InsertNodeInEnd(New_Value);
	}

	void Clear()
	{
		_MyList.Clear();
	}




};
