#include <iostream>

using namespace std;

class Node {

public:

	Node* next;
	int value;
	Node* prev;

};

void InsertAtBeginning(Node*& Head, int Value)
{
	Node* New_Node = new Node();

	New_Node->value = Value;
	New_Node->prev = NULL;
	New_Node->next = Head;

	if (Head != NULL)
	{
		Head->prev = New_Node;

	}

	Head = New_Node;
}

Node* Find(Node* Current, int Value)
{
	while (Current != NULL)
	{
		if (Current->value == Value)
		{
			return Current;
		}
		Current = Current->next;
	}

	return NULL;
}

void InsertAfter(Node* current, int value)
{

	Node* newNode = new Node();
	newNode->value = value;
	newNode->next = current->next;
	newNode->prev = current;

	if (current->next != NULL) {
		current->next->prev = newNode;
	}
	current->next = newNode;
}


void InsertAtEnd(Node*& current, int value)
{
	
	Node* newNode = new Node();

	newNode->next = NULL;
	newNode->value = value;
	

	if (current == NULL)
	{
		current = newNode;
		newNode->prev = NULL;
	}
	else {
		Node* LastNode = current;
		while (LastNode->next != NULL)
		{
			LastNode = LastNode->next;

		}

		LastNode->next = newNode;
		newNode->prev = LastNode;
	}
	
}

void DeleteNode(Node*& head , Node *& NodeToDelete)
{

	if (head == NULL || NodeToDelete == NULL)
	{
		return;
	}

	if (head == NodeToDelete)
	{
		head = NodeToDelete->next;
	}

	if (NodeToDelete->next != NULL)
	{
		NodeToDelete->next->prev = NodeToDelete->prev;
	}

	if (NodeToDelete->prev != NULL)
	{
		NodeToDelete->prev->next = NodeToDelete->next;

	}

	delete NodeToDelete;
}


void DeleteFirstNode(Node*& head)
{
	Node* current = head;

	if (head == NULL)
	{
		return;
	}

	head = current->next;
	head->prev->next = NULL;

	delete current;
}

void DeleteLastNode(Node*& head)
{
	if (head == NULL)
	{
		return;
	}

	if (head->next == NULL)
	{
		delete head;
		head = NULL;
		return;
	}

	Node* current = head;

	while (current->next->next != NULL)
	{
		current = current->next;
	}

	Node* temp = current->next;

	current->next = NULL;
	delete temp;
}
void PrintNodeDetails(Node* head)
{

	if (head->prev != NULL)
		cout << head->prev->value;
	else
		cout << "NULL";

	cout << " <--> " << head->value << " <--> ";

	if (head->next != NULL)
		cout << head->next->value << "\n";
	else
		cout << "NULL";

}

// Print the linked list
void PrintListDetails(Node* head)

{
	cout << "\n\n";
	while (head != NULL) {
		PrintNodeDetails(head);
		head = head->next;
	}
}


// Print the linked list
void PrintList(Node* head)

{
	cout << "NULL <--> ";
	while (head != NULL) {
		cout << head->value << " <--> ";
		head = head->next;
	}
	cout << "NULL";

}

int main()
{
	/*Node *Node1 = NULL;
	Node* Node2 = NULL;
	Node* Node3 = NULL;

	Node1 = new Node();
	Node2 = new Node();
	Node3 = new Node();

	Node1->prev = NULL;
	Node1->value = 1;
	Node1->next = Node2;

	Node2->prev = Node1;
	Node2->value = 2;
	Node2->next = Node3;

	Node3->prev = Node2;
	Node3->value = 3;
	Node3->next = NULL;

	Node* head = Node1;
	*/

	Node* head = NULL;
	InsertAtBeginning(head, 5);
	InsertAtBeginning(head, 4);
	InsertAtBeginning(head, 3);
	InsertAtBeginning(head, 2);
	InsertAtBeginning(head, 1);
	InsertAtBeginning(head, 500);

	cout << "\nLinked List Content : \n";

	PrintList(head);

	Node* N1 = Find(head, 3);

	InsertAfter(N1, 700);

	cout << "\n\n\nLinked List Contenet after InsertAfter:\n";
	PrintList(head);
	//PrintListDetails(head);

	cout << "\n\n\nLinked List Contenet after Insert At End :\n";
	InsertAtEnd(head, 100);
	PrintList(head);

	cout << "\n\n\nLinked List Contenet after Delete Node  :\n";
	Node* N2 = Find(head, 3);
	DeleteNode(head , N2);
	PrintList(head);

	cout << "\n\n\nLinked List Contenet after Delete First Node  :\n";
	DeleteFirstNode(head);
	PrintList(head);

	cout << "\n\n\nLinked List Contenet after Delete Last Node  :\n";
	DeleteLastNode(head);
	PrintList(head);

	return 0;
}