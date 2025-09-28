#include<iostream>

using namespace std;

class Node
{
public:
	int value;
	Node* nextAddress;

	Node()
	{

		value = 0;
		nextAddress = NULL;
	}

	void setData(int v)
	{
		value = v;
	}
	void setAddress(Node* a)
	{

		nextAddress = a;
	}

	int getData()
	{

		return value;
	}

	Node* getNextAddress()
	{

		return nextAddress;
	}

};

class SLL
{
public:
	Node* head;
	Node* currnetptr;
	int noV;
	SLL()
	{
		head = NULL;
		currnetptr = NULL;
	}

	void InsertAtStart(int data)
	{
		Node* newNode = new Node;
		newNode->setData(data);

		if (head == NULL)
		{
			head = newNode;
		}
		else
		{

			newNode->setAddress(head);
			head = newNode;

		}
		noV++;
	}//InsertAtStart

	void InsertEND(int data)
	{
		Node* newNode = new Node;
		currnetptr = head;
		newNode->setData(data);

		if (head == NULL)
		{
			head = newNode;
		}
		else
		{
			while (currnetptr->getNextAddress() != NULL)
			{
				currnetptr = currnetptr->getNextAddress();
			}
			currnetptr->setAddress(newNode);


		}
		noV++;
	}// InsertEND

	void InsertSpecific(int data, int loc)
	{
		Node* newNode = new Node;
		newNode->setData(data);
		int count = 1;   // location counting starts from 1

		if (head == NULL || loc <= 1)
		{
			newNode->setAddress(head);
			head = newNode;
		}
		else
		{
			currnetptr = head;
			while (currnetptr->getNextAddress() != NULL && count < loc - 1)
			{
				currnetptr = currnetptr->getNextAddress();
				count++;
			}

			newNode->setAddress(currnetptr->getNextAddress());
			currnetptr->setAddress(newNode);
		}
		noV++;
	}


	void DeleteStart()
	{
		currnetptr = head;

		if (head == NULL)
		{
			cout << "\nempty ha bhai jaan\n";
		}
		else
		{
			head = currnetptr->getNextAddress();
			delete currnetptr;

			noV--;

		}

	}// DeleteStart

	void DeleteEnd()
	{


		if (head == NULL)
		{
			cout << "\nempty ha bhai jaan\n";
		}
		else
		{
			currnetptr = head;
			Node* pre = head;
			while (currnetptr->getNextAddress() != NULL)
			{
				pre = currnetptr;
				currnetptr = currnetptr->getNextAddress();
			}
			if (pre->getNextAddress() == NULL)
			{
				head = NULL;
			}
			pre->setAddress(NULL);


			delete currnetptr;

			noV--;

		}

	}// DeleteEnd

	void DeleteSpecific(int loc)
	{
		if (head == NULL)
		{
			cout << "\nempty ha bhai jaan\n";
			return;
		}

		if (loc <= 1)
		{
			Node* temp = head;
			head = head->getNextAddress();
			delete temp;
			noV--;
			return;
		}

		currnetptr = head;
		Node* pre = NULL;
		int count = 1;

		while (currnetptr != NULL && count < loc)
		{
			pre = currnetptr;
			currnetptr = currnetptr->getNextAddress();
			count++;
		}

		if (currnetptr == NULL)
		{
			cout << "Location Does not Exist";
			return;
		}

		pre->setAddress(currnetptr->getNextAddress());
		delete currnetptr;
		noV--;
	}


	void displayAll()
	{
		if (head == NULL)
		{

			cout << "\nEmpty List!";

		}

		currnetptr = head;

		while (currnetptr != NULL)
		{

			cout << currnetptr->getData() << endl;
			currnetptr = currnetptr->getNextAddress();
		}
	}// display

	void displayReverse()
	{
		if (head == NULL)
		{

			cout << "\nEmpty List!";

		}

		currnetptr = head;

		while (currnetptr != NULL)
		{

			cout << currnetptr->getData() << endl;
			currnetptr = currnetptr->getNextAddress();
		}
	}// display

	void displayOdd()
	{
		if (head == NULL)
		{

			cout << "\nEmpty List!";

		}

		currnetptr = head;

		while (currnetptr != NULL)
		{

			if (currnetptr->getData() % 2 != 0)
			{
				cout << currnetptr->getData() << endl;

			}
			currnetptr = currnetptr->getNextAddress();
		}
	}// display

	void displayEven()
	{
		if (head == NULL)
		{

			cout << "\nEmpty List!";

		}

		currnetptr = head;

		while (currnetptr != NULL)
		{

			if (currnetptr->getData() % 2 == 0)
			{
				cout << currnetptr->getData() << endl;

			}
			currnetptr = currnetptr->getNextAddress();
		}
	}// display

	void SearchValue(int data )
	{
		if (head == NULL)
		{

			cout << "\nEmpty List!";

		}

		currnetptr = head;

		while (currnetptr != NULL)
		{

			if (currnetptr->getData() == data)
			{
				cout << "This is Exits";
				return;
			}

			currnetptr = currnetptr->getNextAddress();
		}
	}

	void SearchCount(int data)
	{
		if (head == NULL)
		{

			cout << "\nEmpty List!";

		}

		currnetptr = head;
		int count = 0;
		while (currnetptr != NULL)
		{

			if (currnetptr->getData() == data)
			{
				cout << currnetptr->getData() << endl;
				count++;
			}

			currnetptr = currnetptr->getNextAddress();
		}
		cout << "It Occured " << count << " Times";
	}

	void SearchCountAndLocation(int data)
	{
		if (head == NULL)
		{

			cout << "\nEmpty List!";

		}

		currnetptr = head;
		int count = 0;
		int l = 1;

		while (currnetptr != NULL)
		{

			if (currnetptr->getData() == data)
			{
				cout << currnetptr->getData() << endl;
				cout << "Occured At location " << l;
				count++;
				l++;
			}

			currnetptr = currnetptr->getNextAddress();
		}
		cout << "Total Occurence " << count << " Times";
	}

	void SwapbyValue(int val1, int val2)
	{
		Node* temp1 = NULL;
		Node* temp2 = NULL;

		currnetptr = head;
		while (currnetptr != NULL)
		{
			if (currnetptr->getData() == val1)
				temp1 = currnetptr;
			if (currnetptr->getData() == val2)
				temp2 = currnetptr;

			currnetptr = currnetptr->getNextAddress();
		}

		if (temp1 != NULL && temp2 != NULL)
		{
			int t = temp1->value;
			temp1->value = temp2->value;
			temp2->value = t;
		}
	}


	void SwapbyLocation(int loc1, int loc2)
	{
		Node* temp1 = head;
		Node* temp2 = head;
		Node* temp3 = head;


		if (head == NULL)
		{

			cout << "\nEmpty List!";

		}
		int count = 0;	
		currnetptr = head;

		while (currnetptr != NULL)
		{
			if (count == loc1)
			{
				temp1 = currnetptr;
			}
			if (count == loc2)
			{
				temp2 = currnetptr;
			}
			count++;
			currnetptr = currnetptr->getNextAddress();
		}

		temp3 = temp1;
		temp1 = temp2;
		temp2 = temp3;
	}

	void insertFunc(SLL* myList)
	{
		int choice = 0;
		int data;


		for (int i = 0; choice != 6; i++)
		{
			cout << "\n Menu \n";
			cout << "\n 1.Insert At Start";
			cout << "\n 2.Insert At End";
			cout << "\n 3.Insert At Specific";
			cout << "\n 4.Exit";

			cout << "\n\n \t Enter Choice: ";
			cin >> choice;
			int loc;
			switch (choice)
			{
			case 1:
				cout << "Enter Value: ";
				cin >> data;
				myList->InsertAtStart(data);
				break;
			case 2:
				cout << "Enter Value: ";
				cin >> data;
				myList->InsertEND(data);
				break;
			case 3:
				cout << "Enter Value: ";
				cin >> data;
				cout << "Enter Location: ";
				cin >> loc;
				myList->InsertSpecific(data , loc);
				break;
			case 4:
				return;

			default:
				cout << "Invalid";

			}
		}


	}

	void DeletetFunc(SLL* myList)
	{
		int choice = 0;
		int data;


		for (int i = 0; choice != 6; i++)
		{
			cout << "\n Menu \n";
			cout << "\n 1.Delete At Start";
			cout << "\n 2.Delete At End";
			cout << "\n 3.Delete At Specific";
			cout << "\n 4.Exit";

			cout << "\n\n \t Enter Choice: ";
			cin >> choice;
			int loc;
			switch (choice)
			{

			case 1:
				myList->DeleteStart();
				break;
			case 2:
				myList->DeleteEnd();
				break;
			case 3:
				cout << "Enter Location: ";
				cin >> loc;
				myList->DeleteSpecific(loc);
				break;
			case 4:
				return;

			default:
				cout << "InVlaid!";

			}
		}


	}

	void SearchFunc(SLL *myList)
	{
		int choice = 0;
		int data;


		for (int i = 0; choice != 6; i++)
		{
			cout << "\n Menu \n";
			cout << "\n 1.Search Value";
			cout << "\n 2.Search Value and count";
			cout << "\n 3.Search Value and location and count";
			cout << "\n 6.Exit";

			cout << "\n\n \t Enter Choice: ";
			cin >> choice;

			switch (choice)
			{
			case 1:
				cout << "Enter Value: ";
				cin >> data;
				myList->SearchValue(data);
				break;
			case 2:
				cout << "Enter Value: ";
				cin >> data;
				myList->SearchCount(data);
				break;
			case 3:
				cout << "Enter Value: ";
				cin >> data;
				myList->SearchCountAndLocation(data);
				break;
			case 4:
				return;


			default:
				cout << "Invalid";

			}
		}


	}

	void Swap(SLL *myList)
	{
		int choice = 0;
		int data1;
		int data2;


		for (int i = 0; choice != 6; i++)
		{
			cout << "\n Menu \n";
			cout << "\n 1.Swap by Value";
			cout << "\n 2.Swap by Location";
			cout << "\n 4.Exit";

			cout << "\n\n \t Enter Choice: ";
			cin >> choice;

			switch (choice)
			{
			case 1:
				cout << "Enter 1st Value: ";
				cin >> data1;
				cout << "Enter 2nd Value: ";
				cin >> data2;
				myList->SwapbyValue(data1,data2);
				break;
			case 2:
				cout << "Enter 1st Loc: ";
				cin >> data1;
				cout << "Enter 2nd Loc: ";
				cin >> data2;
				myList->SwapbyLocation(data1, data2);
				break;
			case 3:
				return;
		
			default:
				cout<<"Invalid";

			}
		}


	}

	void Display(SLL *myList)
	{
		int choice = 0;
		int data;


		for (int i = 0; choice != 6; i++)
		{
			cout << "\n Menu \n";
			cout << "\n 1.Display All";
			cout << "\n 2.Display Reverse";
			cout << "\n 3.Display Odd ";
			cout << "\n 4.Display Even";
			cout << "\n 5.Exit";

			cout << "\n\n \t Enter Choice: ";
			cin >> choice;

			switch (choice)
			{
			case 1:
				myList->displayAll();
				break;
			case 2:
				myList->displayReverse();
				break;
			case 3:
				myList->displayOdd();
				break;
			case 4:
				myList->displayEven();
				break;
			case 5:
				return;
			
			default:
				cout<<"Invalid";

			}
		}


	}

};


int main()
{
	SLL myList;   // ✅ Create object, not just pointer
	int choice = 0;

	for (int i = 0; choice != 6; i++)
	{
		cout << "\n Menu \n";
		cout << "\n 1.Insert ";
		cout << "\n 2.Delete ";
		cout << "\n 3.Search";
		cout << "\n 4.Swap";
		cout << "\n 5.Display";
		cout << "\n 6.Exit";

		cout << "\n\n \t Enter Choice: ";
		cin >> choice;

		switch (choice)
		{
		case 1:
			myList.insertFunc(&myList);
			break;
		case 2:
			myList.DeletetFunc(&myList);
			break;
		case 3:
			myList.SearchFunc(&myList);
			break;
		case 4:
			myList.Swap(&myList);
			break;
		case 5:
			myList.Display(&myList);
			break;
		case 6:
			return 0;
		default:
			return 0;
		}
	}
}
