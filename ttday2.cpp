#include<iostream>
#include<string>
using namespace std;

//普通函数和函数模板区别

//1.普通函数调用可以发生隐式类型转换
//2.函数模板用自动类型推导，不可以发生隐式转换
//3.函数模板 用显示指定类型 可以发生隐式转换

//
////普通函数
//int myadd(int a,int b)
//{
//	return a + b;
//}
//
//template<class T>
//T myadd02(T a, T b)
//{
//	return a + b;
//}
//
//void test01()
//{
//	int a = 10;
//	int b = 20;
//	char c = 'c';
//	cout << myadd(a, c) << endl;
//
//	//自动类型推导
//	cout << myadd02(a, b) << endl;
//
//	//显示指定类型
//	cout<<myadd02<int>(a, c) << endl;
//}
//
//
//
//
//int main()
//{
//	test01();
//
//
//	system("pause");
//	return 0;
//}


//普通函数和函数模板的调用规则

//1.如果函数模板和普通函数都可以调用，优先调用普通函数
//2.可以通过空模板参数列表 强制调用 函数模板
//3.函数模板可以发生函数重载
//4.如果函数模板可以产生更好的匹配优先调用函数模板

void myprint(int a, int b)
{
	cout << "调用的普通函数" << endl;
}

template<class T>
void myprint(T a, T b)
{
	cout << "调用的模板" << endl;
}
template<class T>
void myprint(T a, T b,T c)
{
	cout << "调用的重载模板" << endl;
}
void test01()
{
	/*int a = 10;
	int b = 20;*/


	//myprint(a, b);


	//通过空模板参数列表，强制调用函数模板

	/*myprint<>(a, b);

	myprint(a, b, 100);*/


	//如果函数模板产生更好的匹配，优先调用函数模板
	char a = 'a';
	char b = 'b';
	myprint(a, b);

}


int main()
{
	test01();

	
	return 0;
}


