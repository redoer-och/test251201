#include<iostream>
#include<iomanip>
using namespace std;

class Book
{
private:
	string bookname;
	float price;
	int number;
public:
	Book() { bookname = ""; price = 0; number = 0; }
	Book(string name, float p, int num) { bookname = name; price = p; number = num; }
	~Book() {}

	//展示信息
	void display()
	{
		cout << "书名：" << bookname << endl
			<< "价格：" << price << endl
			<< "存书数量：" << number << endl;
		return;
	}
	//借书
	void borrow()
	{
		if (number <= 0)
		{
			cout << "存书数量不足" << endl;
			return;
		}
		number--;
		cout << "存书数量：" << number << endl;
		return;
	}
	//还书
	void restore()
	{
		number++;
		cout << "存书数量：" << number << endl;
		return;
	}
};

string NameBook(int i)
{
	string s = "书本";
	s += i + '0';
	return s;
}
int main0206()
{
	srand((unsigned int)time(NULL));
	Book* books[10];
	for (int i = 0; i < 10; i++)
	{
		books[i] = new Book(NameBook(i), (float)(rand() % 500) / 10, rand() % 10);
	}
	for (int i = 0; i < 10; i++)
	{
		books[i]->display();
		if ((i & 1) == 0)
			books[i]->borrow();
		else
			books[i]->restore();
	}
	for (int i = 0; i < 10; i++)
		delete books[i];
	return 0;
}