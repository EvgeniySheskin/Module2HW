#include<iostream>
using namespace std;

int main() 
{
	setlocale(LC_ALL, "");
	bool isRun = true, isSuccess = true;
	cout << "Welcome to the Console Calculator v.0.1!" << endl;
	do 
	{
		isSuccess = true;
		char operation = '\0';
		int firstOperand = 0, secondOperand = 0;
		cout << "Please, choose operation (+, -, *, /, !, ^) or type \"q\" to quit: ";
		cin >> operation;
		float result = 0;
		switch (operation)
		{
		case '+':
			cout << "Please, enter two operands: " << endl;
			cin >> firstOperand >> secondOperand;
			result = firstOperand + secondOperand;
			cout << firstOperand << " " << operation << " " << secondOperand << " = " << result << endl;
			break;
		case '-':
			cout << "Please, enter two operands: " << endl;
			cin >> firstOperand >> secondOperand;
			result = firstOperand - secondOperand;
			cout << firstOperand << " " << operation << " " << secondOperand << " = " << result << endl;
			break;
		case '*':
			cout << "Please, enter two operands: " << endl;
			cin >> firstOperand >> secondOperand;
			result = firstOperand * secondOperand;
			cout << firstOperand << " " << operation << " " << secondOperand << " = " << result << endl;
			break;
		case '/':
			cout << "Please, enter two operands: " << endl;
			cin >> firstOperand >> secondOperand;
			if (secondOperand == 0) {
				cout << "Division by zero is not supported" << endl;
				isSuccess = false;
				break;
			}
			result = (float)firstOperand / secondOperand;
			cout << firstOperand << " " << operation << " " << secondOperand << " = " << result << endl;
			break;
		case '!':
			cout << "Please, enter operand: " << endl;
			cin >> firstOperand;
			result = 1;
			for (int i = 1; i <= firstOperand; i++) 
			{
				result *= i;
			}
			cout << "!" << firstOperand << " = " << result << endl;
			break;
		case '^':
			cout << "Please, enter base and power: " << endl;
			cin >> firstOperand >> secondOperand;
			result = 1;
			for (int i = 0; i < secondOperand; i++)
			{
				result *= firstOperand;
			}
			cout << firstOperand << " " << operation << " " << secondOperand << " = " << result << endl;
			break;
		case 'q':
			isRun = false;
			break;
		default:
			cout << "Unknown opertation";
			break;

		}
	} while (isRun);
	
	return 0;

}