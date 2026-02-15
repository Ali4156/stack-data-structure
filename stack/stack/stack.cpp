#include<iostream>
#include<string>
using namespace std;
class stack {
private:
	string arr[5];
	int top;

public:

	stack()
	{
		top = -1;
	}
	bool isempty()
	{
		if (top == -1)
		{
			return true;
		}
		else {
			return false;
		}
	}
	void push(string value)
	{
		if (top == 4)
		{
			cout << "stack full";
		}
		else {
			top++;
			arr[top] = value;
			cout << "push:" << value << endl;
		}
	}
	void pop()
	{
		if (isempty())
		{
			cout << " stack empty";

		}
		else {
			cout << "pop:" << endl << arr[top] << endl;
			top--;

		}
	}
	void peek() {
		if (isempty())
		{
			cout << "stack is empty";

		}
		else {
			cout << "top value is:" << arr[top] << endl;
		}
	}
};
		int main()
		{
			stack s;
			s.push("ali");
			s.push("fahad");
			s.push("aqib");
			s.push("shani");
			s.push("aneeb");

			cout << endl << endl;

			s.peek();

			cout << endl << endl;
			s.pop();
			s.pop();


		}

	



