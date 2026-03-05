#pragma once
#include<iostream>


using namespace std;


template <class T> class clsDoubleLinkdList
{
private:
	int _Size = 0;


public:
	
	class Node
	{
	public:

		T Value;
		Node* next;
		Node* prev;
	};
	
	Node* Head = nullptr;

	void InsertNodeInBeginning( T Value)
	{
		Node* New_Node = new Node();

		New_Node->Value = Value;
		New_Node->next = Head;
		New_Node->prev = nullptr;

		if (Head != nullptr)
		{
			Head->prev = New_Node;
		}

		Head = New_Node;
		_Size++;
	}

	void PrintNode()
	{
		if (Head == nullptr)
		{
			cout << "List Is Empty" << endl;
			return;
		}

		Node* Current = Head;
		
		while (Current != nullptr)
		{
			cout << Current->Value << " ";
			Current = Current->next;
		}

		cout << endl;
		
	}

	void InsertNodeInEnd(T Value)
	{
		Node* New_Node = new Node();

		New_Node->Value = Value;
		New_Node->next = nullptr;

		if (Head == nullptr)
		{
			New_Node->prev = nullptr;
			Head = New_Node;
			_Size++;
			return;
		}

		Node* Current = Head;

		while (Current->next != nullptr)
		{
			Current = Current->next;
		}

		Current->next = New_Node;
		New_Node->prev = Current;
		_Size++;
	}

	Node* FindNode(T Value)
	{
		Node* Current = Head;

		while (Current != nullptr)
		{
			if (Current->Value == Value)
			{
				return Current;
			}
			Current = Current->next;
		}
		return nullptr;
	}

	void InsertNodeInAfter(Node*& Current, T Value)
	{
		Node* New_Node = new Node();

		New_Node->Value = Value;
		New_Node->next = Current->next;
		New_Node->prev = Current;

		if (Current->next != nullptr)
		{
			Current->next->prev = New_Node;
		}

		Current->next = New_Node;
		_Size++;
	}

	void DeleteNode(Node* NoToDelete)
	{
		Node* Current = Head;

		if (Current == nullptr || NoToDelete == nullptr)
		{
			return;
		}

		if (Head == NoToDelete)
		{
			Head = NoToDelete->next;
		}

		if (NoToDelete->next != nullptr)
		{
			NoToDelete->next->prev = NoToDelete->prev;
		}

		if (NoToDelete->prev != nullptr)
		{
			NoToDelete->prev->next = NoToDelete->next;
		}

		delete NoToDelete;
		_Size--;
	}

	void DeleteFirstNode()
	{
		if (Head == nullptr) return;

		Node* NodeDeleted = Head;

		if (Head->next == nullptr)
		{
			Head = nullptr;
		}
		else
		{
			Head = Head->next;
			Head->prev = nullptr;
		}

		delete NodeDeleted;
		_Size--;
	}

	void DeleteLastNode()
	{
		if (Head == nullptr) return;

		Node* NodeDeleted = Head;

		if (Head->next == nullptr)
		{

			Head = nullptr;
		}
		else
		{
			while (NodeDeleted->next != nullptr)
			{
				NodeDeleted = NodeDeleted->next;
			}

			NodeDeleted->prev->next = nullptr;
		}

		delete NodeDeleted;
		_Size--;
	}

	int Size()
	{
		return _Size;
	}
	
	bool IsEmpty()
	{
		return _Size == 0;
	}

	void Clear()
	{
		while (!IsEmpty())
		{
			DeleteFirstNode();
		}
	}

	void Reverse()
	{
		Node* Current = Head;
		Node* Temp = nullptr;

		while (Current != nullptr)
		{
			Temp = Current->prev;
			Current->prev = Current->next;
			Current->next = Temp;
			Current = Current->prev;
		}
		
		if (Temp != nullptr)
		{
			Head = Temp->prev;
		}
		
	}

	Node* GetNodeByIndex(int Index)
	{
		if (Index < 0 || Index >= _Size) return nullptr;
		
		Node* Current = Head;
		int Count = 0;

		while (Current != nullptr )
		{
			if (Count == Index)
			{
				return Current;
			}

			Current = Current->next;
			Count++;
		}

		return nullptr;
	}

	T GetItem(int Index)
	{
		Node* NodeFound = GetNodeByIndex(Index);

		if (NodeFound == nullptr)
			return NULL;
		else
			return NodeFound->Value;
	}

	bool UpdateItem(int index, T New_Value)
	{
		if (index < 0 || index >= _Size) return false;
		
		Node * Item = GetNodeByIndex(index);

		if (Item == nullptr) return false;
		
		Item->Value = New_Value;
		return true;
	}

	void InsertNodeInAfter(int Index ,T New_Value)
	{
		if (Index < 0 || Index >= _Size) return ;

		Node* CurrentNode = GetNodeByIndex(Index);

		if (CurrentNode == nullptr) return ;

		InsertNodeInAfter(CurrentNode, New_Value);
	}

};