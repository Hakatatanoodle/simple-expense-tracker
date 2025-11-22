#include <iostream>
#include<vector>
#include<string>
#include<iomanip>//we are going to use this library to manipulate the output ,
using namespace std;

struct Expense //by doing so we create a data type expense
{
	string category;
	double amount;
};

void addExpense(vector<Expense>& expenses)
{
	Expense e;
	cout << "Enter the catergory of  your expense: ";
	cin >> e.category;
	cout << "Enter the amount: ";
	cin >> e.amount;

	expenses.push_back(e);	
	cout << "Expenses successfully added!";
	cout << endl;
}

void viewExpense(const vector<Expense>& expenses)//we are going to make it constant 
//because we don not change the vector here unlike add expense where we are adding expense in the vector
{
	if (expenses.empty())
	{
		cout << "NO expenses yet! ";
	}

	else
	{
		cout << endl << "-----EXPENSES-----" << endl;
		for (int i = 0; i < expenses.size(); i++)
		{
			cout <<i+1 <<". " << "Category: " << expenses[i].category << endl;
			cout << "Amount: Rs" <<fixed<<setprecision(2)<< expenses[i].amount<< endl;
		}
		cout << endl;
	}
}

double totalExpense(const vector<Expense>& expenses)
{
	double total = 0;
	for (auto& e : expenses)
	{
		total += e.amount;
	}	
	return total;
}

void highestExpense(const vector<Expense>& expenses)
{
	if (expenses.empty())
	{
		cout << "NO expenses yet! ";
        return;
	}
    else
    {
        double maxamount = expenses[0].amount;
	string maxcat = expenses[0].category;

	for (auto& e : expenses)
	{
		if (e.amount > maxamount)
		{
			maxamount = e.amount;
			maxcat = e.category;
		}
	}

	cout << "Highest expenses : " << maxcat << "-Rs." << maxamount << endl;
    }
	
}

void searchByCategory(const vector<Expense>& expenses)
{
	if (expenses.empty())
	{
		cout << "NO expenses yet! ";
        return;
	}

	else
	{
		string key;
		cout << "Enter category to search: ";
		cin >> key;	
		bool found = false;

		for (auto& e : expenses)
		{
			if (e.category == key)
			{
				cout << e.category << " -Rs." << e.amount << endl;
				found = true;	
			}
		}

		if (!found)
		{
			cout << "No such category found!";
		}
	}
	cout << endl;

}


int main() {
	vector<Expense> expenses;
	int choice;
	cout << "\n=======Personal Expense Tracker========="<<endl;
	while (true)
	{
		cout << endl << "1.Add Expense" << endl;
		cout << "2.ViewExpenses" << endl;
		cout << "3.Total Expense" << endl;
		cout << "4.Highest Expenses" << endl;
		cout << "5.Search Category" << endl;
		cout << "6.Exit " << endl<<endl;
		cout << "choose an option: ";

		cin >> choice;

		switch (choice)//here we use switch to choose among the list above 
		{
		case 1:addExpense(expenses); break;
		case 2:viewExpense(expenses); break;
		case 3:cout<<"Total= Rs."<<totalExpense(expenses)<<endl; break;
		case 4:highestExpense(expenses); break;
		case 5:searchByCategory(expenses); break;
		case 6:
			cout << "Exiting.......";
			return 0; 
			break;
		default:
			cout << "Invalid option!!";
		}
	}

	return 0;	
}