// 全局区

//#include <iostream>
//using namespace std;
//
//// 全局变量
//int g_a = 10;
//int g_b = 10;
//
//const int c_g_a = 10;		// const修饰全局变量
//const int c_g_b = 10;
//
//
//int main()
//{
//	// 全局区
//
//	// 全局变量、静态变量、常量
//
//	// 创建普通局部变量
//	int a = 0;
//	int b = 0;
//
//	cout << "局部变量a的地址为:" << (int)&a << endl;
//	cout << "局部变量b的地址为:" << (int)&a << endl;
//
//	cout << "全局变量g_a的地址为:" << (int)&g_a << endl;		// 全局区
//	cout << "全局变量g_b的地址为:" << (int)&g_b << endl;		// 全局区
//
//	// 创建静态变量，在普通变量前面加static
//	static int s_a = 10;
//	static int s_b = 10;
//
//	cout << "静态变量s_a的地址为:" << (int)&s_a << endl;		// 全局区
//	cout << "静态变量s_b的地址为:" << (int)&s_b << endl;		// 全局区
//		
//	// 常量
//	// 字符串常量
//	cout << "字符串常量的地址为：" << (int)&"Hello World" << endl;	// 全局区
//
//	// const修饰的常量
//	// const修饰全局变量
//	// 见第8、9行代码
//	cout << "const修饰的全局常量c_g_a的地址为：" << (int)&c_g_a << endl;	// 全局区
//	cout << "const修饰的全局常量c_g_b的地址为：" << (int)&c_g_b << endl;	// 全局区	
//	
//	// const修饰局部变量
//	const int c_l_a = 10;
//	const int c_l_b = 10;
//	cout << "const修饰的局部常量c_l_a的地址为：" << (int)&c_l_a << endl;
//	cout << "const修饰的局部常量c_l_a的地址为：" << (int)&c_l_b << endl;
//
//	return 0;
//}

// ------------------------------------------------------------------------------------------------------

//// 栈区
//#include <iostream>
//using namespace std;
//
//// 栈区数据注意事项	---	不要返回局部变量的地址
//// 栈区的数据由编译器管理开辟和释放
//
//int* func(int b)	// 形参也会放在栈区
//{
//	b = 100;
//	int a = 10; // 局部变量 存放在栈区，栈区的数据在函数执行完后自动释放
//	return &a;
//}
//
//int main()
//{
//	// 利用指针接受func函数的返回值
//	int*p = func(1);
//
//	cout << *p << endl;		// 第一次可以打印正确的数字，是因为编译器做了保留
//	cout << *p << endl;		// 第二次这个数据就不再被保留，但x64编译器会一直保留
//
//	return 0;
//}

// ----------------------------------------------------------------------------------------------------------------

//// 堆区
//#include <iostream>
//using namespace std;
//
//int* func()	
//{
//	// 利用关键字new可以将数据开辟到堆区
//	// 指针本质是一个局部变量，放在栈区上，指针保存的数据放在堆区
//	int * p = new int(10);	// 本身返回一个地址编号。因此用指针存放地址
//	return p;		// 这个p是func函数下的局部变量，return之后这个p就被销毁了
//}
//
//int main()
//{
//	// 在堆区开辟内存
//
//	int*p = func();	// 这里的p是main函数下的局部变量
//
//	cout << *p << endl;	
//	cout << *p << endl;	
//
//	return 0;
//}

// ---------------------------------------------------------------------------------------------------------------

//// new的基本语法
//#include <iostream>
//using namespace std;
//
//// new的基本语法
//int* func()
//{
//	// 在堆区创建一个整型数据
//	// new返回的是该数据类型的指针
//	int* p = new int(10);
//	return p;
//}
//
//void test01()
//{
//	int* p = func();
//	cout << *p << endl;
//	cout << *p << endl;
//	cout << *p << endl;
//	// 堆区的数据由程序员管理开辟，程序员管理释放
//	// 如果想释放，利用关键字delete释放
//	delete p;
//
//	// cout << *p << endl;		// 会报错，因为这块内存已经释放了，再次访问就是非法操作
//}
//// 在堆区用new开辟一个数组
//void test02()
//{
//	// 创建10整型的数组，在堆区
//	int*arr = new int[10];	// 用中括号表示我要创建一个10个元素的数组
//	// 返回这个数组的首地址
//	for (int i = 0; i < 10; i++)
//	{
//		arr[i] = i + 100;	// 给10个元素赋值为100-109
//	}
//	for (int j = 0; j < 10; j++)
//	{
//		cout << arr[j] << endl;
//	}
//	// 释放数组时要加一个中括号
//	delete[] arr;
//}
//
//int main()
//{
//	test01();
//
//	test02();
//
//	system("pause");
//	return 0;
//}

// ----------------------------------------------------------------------------------------------

//// 引用：给变量起别名
//// 语法：数据类型 &别名 = 原名
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	//// 引用基本语法
//	//int a = 10;
//	//int& b = a;
//	//cout << "a = " << a << endl;
//	//cout << "b = " << b << endl;
//	//b = 20;
//	//cout << "a = " << a << endl;
//	//cout << "b = " << b << endl;
//
//	// 引用必须要初始化
//	// int& b = a;
//	// 引用一旦初始化后就不可更改
//	// int& b = c; 错误的
//
//	return 0;
//}

// —————————————————————————————————————————————————————

// 引用作函数参数
//#include <iostream>
//using namespace std;

// 1、值传递
//void mySwap01(int a, int b)
//{
//	int temp = a;
//	a = b;
//	b = temp;
//}

//// 2、地址传递
//void mySwap02(int* a, int* b)
//{
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//
//// 3、引用传递
//void mySwap03(int& a, int& b)
//{
//	int temp = a;
//	a = b;
//	b = temp;
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	//mySwap01(a, b);		// 值传递，形参不会改变实参
//	/*mySwap02(&a, &b);*/	// 地址传递，形参会修饰实参
//	mySwap03(a, b);			// 引用传递，形参也会修饰实参
//
//	system("pause");
//	return 0;
//}

//-----------------------------------------------------------------------------------------------------

//#include <iostream>
//using namespace std;
//
//// 引用做函数的返回值
//
//// 1、不要返回局部变量引用
//int& test01()
//{
//	int a = 10;	// 存放在四驱中的栈区
//	return a;
//}
//// 2、函数的调用可以作为左值
//int& test02()
//{
//	static int a = 10;	// 静态变量，存放在全局区。全局区上的数据在程序结束后，由系统释放
//	return a;
//}
//
//int main()
//{
//	//int& ref = test01();	
//	//cout << ref << endl; // 第一个可以正确输出,然后释放
//	int& ref2 = test02();
//	cout << ref2 << endl; 
//	cout << ref2 << endl;
//	cout << ref2 << endl;
//	// test02()返回的是a的引用,那么函数调用可以作为左值
//	test02() = 1000;		// 函数调用作为左值，等号左边的值
//	
//	cout << ref2 << endl;
//	cout << ref2 << endl;
//
//	return 0;
//}

// --------------------------------------------------------------------------------------------------------------------

//// 引用的本质：一个指针常量
//#include <iostream>
//using namespace std;
//
//// 发现是引用，转换为： int* const ref = &a;
//void func(int& ref)
//{
//	ref = 100;	// ref是引用，转换为：*ref = 100;
//}
//
//int main()
//{
//	int a = 10;
//
//	int& ref = a;	// 自动转换为 int* const ref = &a; 指针常量是指针指向不可改，也说明为什么引用不可更改
//	ref = 20;		// 内部发现ref是引用，自动帮我们转换为 ：*ref = 20；
//
//	cout << "a=" << a << endl;
//	cout << "ref=" << ref << endl;
//
//	func(a);
//
//	return 0;
//}

// ----------------------------------------------------------------------------------------------------

//// 常量引用
//#include <iostream>
//using namespace std;
//
//// 打印数据
//void show(const int &val)
//{
//	// val = 1000;  // 此时在函数体内就不能再修改这些数据了
//	cout << "val=" << val << endl;
//}
//
//int main()
//{
//	// 使用场景：修饰形参，防止误操作
//
//	/*int a = 10;*/
//
//
//	// int& ref = a;	// 引用必须引一块合法的内存空间，可以引用a，但不可直接引用10
//	// const int& ref = 10;// 加上const之后，编译器将代码修改为 int temp = 10; const int & ref = temp;
//	int a = 10;
//	show(a);
//	cout << "a=" << a << endl;
//
//	return 0;
//}

// ------------------------------------------------------------------------------

//#include <iostream>
//using namespace std;

// 如果自己传入了数据，就用传入的，没有就用默认的
// 语法： 返回值类型 函数名(形参 = 默认值) {}
//int func(int a, int b = 20, int c = 34)
//{
//	return a + b + c;
//}
//
//// 注意事项
//// 1. 如果某个位置已经有了默认参数，那么从这个位置往后，从左到右都必须有默认值
//int func2(int a, int b = 10, int c = 10)	// 如果b给了默认参数，那c等后面参数都必须有默认参数
//{
//	return a + b + c;
//}

// 2. 如果函数的声明有默认参数，那么函数的实现就不能有默认参数
// 声明和实现只能有一个有默认参数
//int func3(int a = 10, int b = 10);		// 声明有默认参数
//
//int func3(int a, int b)					// 函数的实现就不能有默认参数，反之亦然
//{
//	return a + b;
//}
//
//int main()
//{
//	int num = func(1, 40);		// 用传的值;
//	cout << num << endl;	
//
//	return 0;
//
//}

// ---------------------------------------------------------------------------------------------------------

// 占位参数
//#include <iostream>
//using namespace std;
//
//// 目前占位参数用不上
//// 占位参数 还可以有默认参数
//// 语法：返回值参数 函数名 (数据类型) {}
//void func(int a, int = 10)
//{
//	cout << "函数" << endl;
//}
//
//int main()
//{
//	func(10);
//
//	return 0;
//}

// ------------------------------------------------------------------------------------------------------


//#include <iostream>
//using namespace std;
// 函数重载：让函数名相同
// ·同一个作用域下
// ·函数名称相同
// ·函数参数类型不同，或者个数不同或者顺序不同

//void func()
//{
//	cout << "这是func" << endl;
//}
//
//void func(int a)
//{
//	cout << "这是（int a)的func" << endl;
//}
//
//void func(double a)
//{
//	cout << "这是（double a)的func" << endl;
//}

// 注意
// 函数的返回值不可以作为函数重载的条件，此时函数和上面一个重复
//int func(double a)
//{
//	cout << "这是（double a)的func" << endl;
//}

// 函数重载的注意事项
// 1.引用作为重载的条件
//void func(int &a)	// int &a = 10; 是不合法的
//{
//	cout << "func" << endl;
//}
//
//void func(const int& a)			// 类型不同，可以重载
//{
//	cout << "const func" << endl;
//}
//
//void func(int& a)
//{
//	cout << "func" << endl;
//}
//
//// 2.函数重载碰到默认参数
//void func2(int a, int b = 10)	// 此时函数中只传入一个参数也依旧能调用两个函数，就不知道选哪个了
//{
//	cout << "func2" << endl;
//}
//
//void func2(int a)
//{
//	cout << "func2" << endl;
//}
//
//int main()
//{
//	/*func();
//	func(10);
//	func(3.14);*/
//	
//	int a = 10;
//	func(a);		// 调用的是没有const的func，因为a是一个可读可写的变量
//	func(10);		// 调用的是有const的，因为这个10是一个可读不可写的状态
//
//	func2(2, 10);	// 值传递
//
//
//	return 0;
//}

// ------------------------------------------------------------------------------------------

// 类和对象
//#include <iostream>
//using namespace std;
//
//const double PI = 3.14;
//
//// 设计一个圆类来求圆的周长
//// 圆求周长的公式：2 * PI * 半径;
//
//// class代表要设计一个类，类后面紧跟类的名称
//class Circle
//{
//	// 访问权限
//	// 公共权限
//public:
//
//	// 属性		通常用变量
//	// 半径
//	int m_r;
//
//	// 行为		通常用函数
//	// 获取圆的周长
//	double calculateZC()
//	{
//		return 2 * PI * m_r;
//	}
//
//};
//
//int main()
//{
//	// 通过圆类来创建具体的对象
//	// 实例化一个对象  
//	Circle c1;
//	// 给圆对象 的属性进行赋值操作
//	c1.m_r = 10;
//
//	// 获得周长，调用里面的函数
//	cout << "圆的周长" << c1.calculateZC() << endl;
//
//
//
//	return 0;
//}

// --------------------------------------------------------------------------------------------------

// 案例
//#include <iostream>
//using namespace std;
//#include <string>
//
//// 设计一个学生类，属性有姓名和学号，可以给姓名和学号赋值，可以显示学生的姓名和学号
//
//class Student
//{
//	// 访问权限
//	// 公共权限
//public:
//
//	// 属性
//	string m_Name;	// 姓名
//	int m_Id;		// 学号
//
//	// 行为
//	// 显示姓名学号
//	void showStudent()
//	{
//		cout << "姓名：" << m_Name << " " << "学号" << m_Id << endl;
//	}
//
//	// 给名字赋值
//	void setName(string name)
//	{
//		m_Name = name;
//	}
//};
//
//
//int main()
//{
//	// 创建一个具体的学生：实例化
//	Student s1;
//	/*s1.m_Name = "张三";*/
//	s1.setName("张三");
//	s1.m_Id = 10086;
//
//	// 显示信息
//	s1.showStudent();
//	
//	Student s2;
//	s2.m_Name = "李四";
//	s2.m_Id = 4;
//
//	s2.showStudent();
//
//
//	return 0;
//}

// ---------------------------------------------------------------------------------------------

// 访问权限
//#include <iostream>
//using namespace std;
//#include <string>
//
//// 访问权限
//// 公共权限 public		成员在类内可以访问  类外可以访问
//// 保护权限 protected	成员在类内可以访问  类外不可以访问 子类可以访问父类中的保护内容
//// 私有权限 private		成员在类内可以访问  类外不可以访问 子类不可以访问父类中的私有内容
//
//
//class Person
//{
//	// 类内
//
//public:
//	// 公共权限
//	string m_Name;	// 姓名
//protected:
//	// 保护权限
//	string m_Car;   // 汽车
//private:
//	//私有权限
//	int m_Password; //银行卡密码
//
//public:			// protected或者private都算是类内
//	void func()
//	{
//		// 类内可以访问
//		m_Name = "张三";
//		m_Car = "拖拉机";
//		m_Password = 123456;
//	}
//
//};
//// 类外
//
//int main()
//{
//	Person p1;
//	p1.m_Name = "李四";
//	// p1.m_Car = "奔驰";		// 会报错，因为类外无法访问
//	p1.func();
//
//	return 0;
//}

// ------------------------------------------------------------------------------------------

//// struct和class区别
//#include <iostream>
//using namespace std;
//
//class C1
//{
//	int m_A;	// 如果上面什么权限都不写，默认权限是私有
//};
//
//struct S1
//{
//	int m_A;    // 如果上面什么权限都不写，默认权限是公共
//};
//
//int main()
//{
//	// class默认权限  私有 private
//	// struct默认权限 公共 public
//	//C1 c1;
//	//c1.m_A = 100;	// 因为默认私有，类外访问会报错
//
//	S1 s1;
//	s1.m_A = 100;	// 因为默认公共，类外访问不会报错
//
//
//
//	return 0;
//}

// -----------------------------------------------------------------------------------


// 设置成员属性为私有，控制读写
//#include <iostream>
//using namespace std;
//#include <string>
//
//
//// 成员属性设置为私有
//// 1、可以自己控制读写权限
//// 2、对于写可以检测数据有效性
//
//// 人类
//class Person
//{
//public:
//	// 设置姓名
//	void setName(string name)
//	{
//		m_Name = name;
//	}
//	// 获取姓名
//	string getName()
//	{
//		return m_Name;
//	}
//
//	// 设置年龄		要求在0~150岁之间
//	void setAge(int age)
//	{
//		if (age > 0 && age < 150)
//		{
//			m_Age = age;
//		}
//		else
//		{
//			cout << "年龄输入有误！！！" << endl;
//			return;
//		}
//	}
//
//	// 获取年龄
//	int getAge()
//	{
//		return m_Age;
//	}
//
//	// 设置偶像
//	void setIdol(string idol)
//	{
//		m_Idol = idol;
//	}
//
//
//
//
//private:
//	string m_Name;	// 可读可写
//
//	int m_Age;		// 只读（任务二：也可以写）
//
//	string m_Idol;	// 只写
//};
//
//int main()
//{
//
//	Person p;
//	p.setName("张三");
//	p.setAge(50);			// 如果不在0~150岁之间就是乱码
//;	cout << "姓名；" << p.getName() << endl;
//
//	cout << "年龄：" << p.getAge() << endl;
//
//	return 0;
//}

// -------------------------------------------------------------

//// 案例：设计立方体类，求出面积和体积
//#include <iostream>
//using namespace std;
//
//class Cube
//{
//private:
//	// 属性
//	int m_L;	// 长
//	int m_W;	// 宽
//	int m_H;	// 高
//
//public:
//	// 行为
//	
//	// 设置获取长宽高
//	// 设置长
//	void setL (int L)
//	{
//		m_L = L;
//	}
//	// 获取长
//	int getL()
//	{
//		return m_L;
//	}
//	// 设置宽
//	void setW(int W)
//	{
//		m_W = W;
//	}
//	// 获取宽
//	int getW()
//	{
//		return m_W;
//	}
//	// 设置高
//	void setH(int H)
//	{
//		m_H = H;
//	}
//	// 获取高
//	int getH()
//	{
//		return m_H;
//	}
//
//	// 计算面积
//	int calS()
//	{
//		return 2 * m_L * m_H + 2 * m_W * m_H + 2 * m_L * m_W;
//	}
//
//	// 计算体积
//	int calV()
//	{
//		return m_L * m_W * m_H;
//	}
//
//	// 利用成员函数判断两个立方体是否相同
//	bool isSameByClass(Cube &c)
//	{
//		if (m_L == c.getL() && m_H == c.getH() && m_W == c.getW())
//		{
//			return true;
//		}
//	}
//};
//
//// 利用全局函数判断两个立方体是否相同
//bool isSame(Cube &c1, Cube &c2)
//{
//	if (c1.getL() == c2.getL() && c1.getH() == c2.getH() && c1.getW() == c2.getW())
//	{
//		return true;
//	}
//	else
//	{
//		return false;
//	}
//}
//
//int main()
//{
//	// 创建一个立方体
//	Cube c1;
//	c1.setL(10);
//	c1.setW(20);
//	c1.setH(30);
//
//	cout << "体积：" << c1.calV() << endl;
//	cout << "面积：" << c1.calS() << endl;
//
//	// 创建第二个立方体
//	Cube c2;
//	c2.setL(10);
//	c2.setW(20);
//	c2.setH(31);
//
//	bool ret = isSame(c1, c2);
//	if (ret)
//	{
//		cout << "全局函数c1和c2相同" << endl;
//	}
//	else
//	{
//		cout << "全局函数c1和c2是不相同的" << endl;
//	}
//
//	ret = c1.isSameByClass(c2);
//	if (ret)
//	{
//		cout << "成员函数c1和c2相同" << endl;
//	}
//	else
//	{
//		cout << "成员函数c1和c2是不相同的" << endl;
//	}
//
//	return 0;
//}

// ------------------------------------------------------------------

// 案例：设计一个圆，判断点和圆的关系
//#include <iostream>
//using namespace std;
//// 函数分装时只需要在上面包含头文件就可以了
//#include "point.h"
//#include "circle.h"


//// 判断点和圆的关系
//void isInCircle(Circle& c, Point& p)
//{
//	// 计算点和圆心之间距离的平方
//	// 计算两点间的平方
//	int distance = (c.getCenter().getX() - p.getX())* (c.getCenter().getX() - p.getX()) + (c.getCenter().getY() - p.getY()) * (c.getCenter().getY() - p.getY()); 
//	
//	// 计算半径的平方
//	int r = c.getR() * c.getR();
//
//	// 判断关系
//	if (distance > r)
//	{
//		cout << "点在圆外" << endl;
//	}
//	else if (distance < r)
//	{
//		cout << "点在圆内" << endl;
//	}
//	else
//	{
//		cout << "点在圆上" << endl;
//	}
//}
//
//int main()
//{
//	// 创建一个圆
//	Circle c;
//	c.setR(10);
//	Point center;
//	center.setX(0);
//	center.setY(0);
//	c.setCenter(center);
//	// 创建一个点
//	Point p;
//	p.setX(8);
//	p.setY(6);
//	// 判断关系
//	isInCircle(c, p);
//
//	return 0;
//}

// ------------------------------------------------------------------------------------------------------

//// 对象的初始化和清理
//#include <iostream>
//using namespace std;
//
//// 1、构造函数 进行初始化操作
//class Person
//{
//public:
//	// 1、构造函数
//	// 没有返回值，不用void
//	// 函数名与类的名称相同
//	// 构造函数可以有参数，可以发生重载
//	// 创建对象的时候，构造函数会自动调用，而且只调用一次
//	Person()		// 如果不写这个函数，它会自动给一个什么都没有的空函数Person()
//	{
//		cout << "Person构造函数的调用" << endl;	
//	}
//
//	// 2、析构函数 进行清理操作
//	// 没有返回值，不用void
//	// 函数名和类名相同，在名称前面加一个符号~
//	// 不可以有参数，不可以发生重载
//	// 对象在释放前，会自动调用析构函数，而且只会调用一次
//	~Person()
//	{
//		cout << "Person的析构函数的调用" << endl;
//	}
//};
//
//// 构造和析构都是必须有的实现，如果不写，编译器会自动提供一个构造和析构的空实现
//void test01()
//{
//	Person p;	// 局部变量，创建在栈区上了，test01执行完毕后会自动释放，因此会自动调用析构函数
//}
//
//
//
//int main()
//{
//	// est01();
//	// Person();	// 写在这是全局变量，不会被释放
//
//
//
//
//	return 0;
//}

// -----------------------------------------------------------------------------------------------------------


//#include <iostream>
//using namespace std;
//
//// 构造函数的分类及调用
//// 分类
//// 按照参数分类  无参构造  有参构造
//// 按照类型分类  普通构造  拷贝构造
//class Person
//{
//public:
//
//	// 普通构造
//
//	// 无参构造函数
//	Person()
//	{
//		cout << "Person无参构造函数的调用" << endl;
//	}
//	// 有参构造
//	Person(int a)
//	{
//		age = a;
//		cout << "Person有参构造函数的调用" << endl;
//	}
//
//	// 拷贝构造函数
//	Person(const Person& p)		// 语法
//	{
//		// 将传入的人身上所有属性(p.age)传到我身上age
//		age = p.age;	
//		cout << "Person拷贝构造函数的调用" << endl;
//	}
//
//	// 析构函数
//	~Person()
//	{
//		cout << "Person析构函数的调用" << endl;
//	}
//	
//	int age;	// 年龄
//
//}; 
//// 调用
//void test01()
//{
//	// 括号法
//	//Person p1;			// 默认构造函数的调用
//	//Person p2(10);		// 会调用有参构造
//	//Person p3(p2);		// 拷贝函数的调用，前面得先有一个实例化对象
//
//	// 注意事项
//	// 调用默认构造函数的时候不要加()
//	// Person p1();	// 因为这行代码编译器会认为这是一个函数的声明，不会认为在创建对象
//
//	/*cout << "p2的年龄：" << p2.age << endl;
//	cout << "p3的年龄：" << p3.age << endl;*/
//
//
//	// 显示法
//	//Person p1;
//	//Person p2 = Person(10);		// 有参构造
//	//Person p3 = Person(p2);		// 拷贝构造
//
//	//Person(10);		// 匿名对象，一个没有名字的对象，因此将他命名为p2；
//						// 当前行执行结束后，系统会立即回收掉匿名对象
//	// 注意事项
//	// 不要利用拷贝构造函数 初始化匿名对象	编译器会认为Person (p3)等价于Person p3;
//	/*Person(p3);*/
//
//	// 隐式转换法
//	Person p4 = 10;		// 相当于写了	Person p4 = Person(10);
//	Person p5 = p4;		// 拷贝构造
//
//}

//int main()
//{
//	test01();
//
//
//	system("pause");
//
//	return 0;
//}

// -------------------------------------------------------------------------------


//#include <iostream>
//using namespace std;
//
//// 拷贝构造函数的调用时机
//
//class Person
//{
//public:
//	Person()
//	{
//		cout << "Person的默认构造函数调用" << endl;
//	}
//
//	Person(int age)
//	{
//		cout << "Person有参构造函数调用" << endl;
//		m_Age = age;
//	}
//	Person(const Person & p)
//	{
//		cout << "Person拷贝构造函数调用" << endl;
//		m_Age = p.m_Age;
//	}
//
//	~Person()
//	{
//		cout << "Person的析构函数调用" << endl;
//	}
//
//	int m_Age;
//};
//// ·使用一个已经创建完毕的对象来初始化一个新对象
//void test01()
//{
//	Person p1(20);
//	Person p2(p1);
//
//	cout << "p2的年龄为：" << p2.m_Age << endl;
//}
//// ·值传递的方式给函数参数传值
//
//void doWork(Person p)		// 值传递会拷贝出一份临时的副本，在里面修改值不会影响m_Age的值 
//{
//	p.m_Age = 30;
//}
//
//void test02()
//{
//	Person p(20);	
//	doWork(p);
//
//	cout << "p的年龄为：" << p.m_Age << endl;
//}
//// ·以值方式返回局部对象
//Person doWork2()	// 局部对象函数执行完之后就会被释放掉
//{
//	Person p1;
//	cout << (int*)&p1 << endl;
//	return p1;
//}
//void test03()
//{
//	Person p = doWork2();
//	cout << (int*)&p << endl;
//}
//
//int main()
//{
//	/* test01();
//	 test02();*/  
//	test03();
//	
//
//	system("pause");
//	return 0;
//}

// ----------------------------------------------------------------------------

// 深拷贝（在堆区重新申请空间，进行拷贝操作）与浅拷贝（简单的赋值拷贝操作）
//#include <iostream>
//using namespace std;
//
//class Person
//{
//public:
//	//Person()
//	{
//		cout << "Person的默认构造函数调用" << endl;
//	}
//	Person(int age,int height)
//	{
//		m_Age = age;
//		m_Height = new int(height);		//m_Height在下面已经明确是一个指针变量，可以存一个地址
//		cout << "Person的有参构造函数调用" << endl;
//	}
//
//	Person(Person const& p)
//	{
//		cout << "拷贝构造函数的调用" << endl;
//		m_Age = p.m_Age;
//		// 浅拷贝
//		// m_Height = p.m_Height;	// 这一部分是编译器帮我们写的，这是浅拷贝的方法
//		// 深拷贝
//		m_Height = new int(*p.m_Height);// new重新申请了一块内存让另一个指针去指向，但新内存里面的数据和原来的是一样的
//
//		// *p.m_Height其实就是160
//	}
//
//	~Person()
//	{
//		// 析构代码，将堆区开辟数据做释放操作
//		// 浅拷贝带来的问题就是两个指针指向同一个内存，每个指针都会释放一次内存，重复释放会导致系统崩溃
//		// 可以利用深拷贝解决，两个指针指向不同的内存，但内存存放的数据是一样的，这样各自释放各自的内存
//		cout << "Person的析构函数调用" << endl;
//		if (m_Height != NULL)	// 如果指针不是空（NULL），就释放
//		{
//			delete m_Height;	// 堆区开辟数据需要手动释放
//			m_Height = NULL;	// 令指针是空指针
//		}
//		
//	}
//
//	int m_Age;
//	int* m_Height;	// 用指针把身高的数据开辟到堆区
//};
//
//void test01()
//{
//	Person p1(18, 160);
//
//	cout << "p1的年龄为：" << p1.m_Age << "身高为：" << *p1.m_Height << endl; // p1.m_Height里面是一个地址
//
//	Person p2(p1);
//
//	cout << "p2的年龄为：" << p2.m_Age << "身高为：" << *p2.m_Height << endl;
//
//}
//
//int main()
//{
//	test01();
//
//	system("pause");
//	return 0;
//}

// --------------------------------------------------------------------------------

//#include <iostream>
//using namespace std;
//
//// 构造函数():属性1(值1),属性2(值2) ... {}
//
//// 初始化列表
//class Person
//{
//public:
//	// 传统的初始化操作
//	/*Person(int a, int b, int c)
//	{
//		m_A = a;
//		m_B = b;
//		m_C = c;
//	}*/
//
//	// 初始化列表初始化属性
//	/*Person() :m_A(10), m_B(20), m_C(30)
//	{
//
//	}*/
//	// 更灵活的输入
//	Person(int a, int b, int c) :m_A(a), m_B(b), m_C(c)	// 注意冒号的位置
//	{
//
//	}
//
//
//	int m_A;
//	int m_B;
//	int m_C;
//};
//
//void test01()
//{
//	//Person p;	// 初始化列表进行初始化的话，创建对象后面就不用给值了
//	Person p(10, 20, 30);	// 但如果初始化列表方法里面有形参的话，那还是要传入参数的
//}
//
//int main()
//{
//	test01();
//
//
//	system("pause");
//	return 0;
//}

// --------------------------------------------------------------------------------

//#include <iostream>
//using namespace std;
//#include <string>
//
//// 类对象作为一个类的成员
//
//// 手机类
//class Phone
//{
//public:
//	
//	Phone(string name)
//	{
//		m_PName = name;
//		cout << "Phone的构造函数调用" << endl;
//	}
//
//	// 手机名
//	string m_PName;
//	~Phone()
//	{
//		cout << "Phone的析构函数调用" << endl;
//	}
//
//
//};
//
//// 人
//class Person
//{
//public:
//	
//	Person(string name, string PName):m_Name(name),m_Phone(PName)
//	{
//		cout << "Person的构造函数调用" << endl;
//	}
//
//	// 姓名
//	string m_Name;
//	// 手机
//	Phone m_Phone;
//	~Person()
//	{
//		cout << "Person的析构函数调用" << endl;
//	}
//
//};
//
//// 当其他类的对象作为本类的成员，构造时先构造类对象，再构造自身。析构时与构造顺序相反
//void test01()	// 测试案例
//{
//	Person p("张三", "水果");
//	cout << p.m_Name << "拿着" << p.m_Phone.m_PName << "手机" << endl;
//}
//
//int main()
//{
//	test01();
//
//
//	system("pause");
//	return 0;
//}

// --------------------------------------------------------------------------------

#include <iostream>
using namespace std;

// 静态成员：在成员变量和成员函数前加上关键字static，称为静态成员
// 分为：静态成员变量、静态成员函数

//class Person
//{
//public:
//	// 静态成员变量：
//	// ·所有对象共享同一份数据
//	// ·在编译阶段分配内存，分配在全局区
//	// ·类内声明、类外初始化，必须有一个初始值
//	static int m_A;
//
//	// 静态成员变量也是有访问权限的
//private:
//	static int m_B;
//};
//
//int Person::m_A = 100;	// ::表示在Person类作用域下的静态成员，与.的区别在于.是用于对象p的
//int Person::m_B = 200;
//
//void test01()
//{
//	Person p;
//	cout << p.m_A << endl;
//
//	Person p2;
//	p.m_A = 200;
//	cout << p.m_A << endl;	// 改了p2中的静态成员变量也会改变p中的静态成员变量
//
//}
//
//void test02()
//{
//	// 静态成员变量 不属于某个对象上，所有的对象都共享同一份数据
//	// 因此静态成员变量有两种访问方式
//	// 非静态成员变量不能用类名进行访问
//	// 1、通过对象进行访问
//	Person p;
//	p.m_A = 300;
//	cout << p.m_A << endl;
//	// 2、通过类名进行访问
//	Person::m_A = 400;
//	cout << p.m_A << endl;
//
//	// cout << Person::m_B << endl;		私有权限下类外不可以访问
//}

//int main()
//{
//	// test01();
//	test02();
//
//
//	system("pause");
//	return 0;
//}


// 静态成员函数
// ·所有对象共享同一个函数
// ·静态成员函数只能访问静态成员变量

//class Person
//{
//public:
//	// 静态成员函数
//	static void func()
//	{
//		m_A = 100;	// 静态成员函数可以访问静态变量，不可以访问非静态成员变量
//		cout << "静态成员函数调用" << endl;
//	}
//
//	// 静态成员变量
//	static int m_A;
//
//	// 静态成员函数也是有访问权限的
//private:
//	static void funa()
//	{
//		cout << "私有的" << endl;
//	}
//	
//};
//
//int Person::m_A = 0;
//
//void test01()
//{
//	// 1、通过对象进行访问
//	Person p;
//	p.func();
//
//	// 2、通过类名进行访问
//	Person::func();
//	// Person::funa();   会报错
//}
//
//int main()
//{
//
//
//	system("pause");
//	return 0;
//}

// ------------------------------------------------------------------------------

//#include <iostream>
//using namespace std;

//// 成员变量和成员函数分开储存
//class Person
//{
//	int m_A;   // 非静态成员变量   属于类的对象上的数据
//
//	static int m_B;  //静态成员变量  不属于类的对象上，因此不会为此分配内存空间
//
//	void func() {}  // 非静态成员函数  不属于类的对象上
//
//	static void funa() {} //静态成员函数
//};
//
//int Person::m_B = 10;
//
//void test01()
//{
//	Person p;
//	// 空对象占用内存空间为： 1
//	// c++编译器会给每个那个对象分配一个字节空间，是为了区分空对象占内存的位置
//	// 每个空对象的空间是独一无二的
//	cout << "空对象p所占的内存空间" << sizeof(p) << endl;
//}
//
//void test02()
//{
//	Person p;
//
//	cout << "空对象p所占的内存空间" << sizeof(p) << endl;
//}
//
//int main()
//{
//	// test01();
//	test02();
//
//
//	return 0;
//}

// tihs指针
//class Person
//{
//public:
//	Person(int age)
//	{
//		// this指针指向被调用的成员函数所属的对象
//		this->age = age;	// this指向p1下面的int age
//	}	
//
//	//void PersonAddAge(Person& p)	// 这里是地址传递，但值传递也可以，只是值传递如果函数内部有更改p的值的话，外面的p根本不会变
//	//{
//	//	this->age += p.age;
//	//}
//
//	Person& PersonAddAge(Person& p)		// 括号里面的数据类型决定了有返回值时函数的函数类型，如果前面是一个值，那每次访问都会创建一个新的对象，无法实现累加效果
//	{
//		this->age += p.age;
//		return *this;					// this指的是调用这个函数的那个对象本身，p1调用它就返回p1,p2调用它就返回p2
//	}
//
//	int age;
//
//};
//// 1.解决名称冲突
//void test01()
//{
//	Person p1(18);
//	cout << "p1的年龄为:" << p1.age << endl;
//}
//
//// 2.返回对象本身用*this
//void test02()
//{
//	Person p1(10);
//	Person p2(10);
//
//	// 链式编程思想
//	p2.PersonAddAge(p1).PersonAddAge(p1).PersonAddAge(p1);
//
//	cout << "p2的年龄为：" << p2.age << endl;
//}
//
//
//
//int main()
//{
//	// test01();
//	test02();
//
//	return 0;
//}

// 空指针访问成员函数
//class Person
//{
//
//public:
//	void showClassName()
//	{
//		cout << "this is a Person class" << endl;
//	}
//
//	void showPersonAge()
//	{
//		// 报错原因是因为传入指针是NULL，空指针。this是一个空指针，自然无法调用一个空指针里面的参数
//		if (this == NULL)	// 判断this是不是一个空指针
//		{
//			return;
//		}
//
//		cout << "age=" << this->m_Age << endl;		// 一般m_Age前面都默认有一个this->
//
//	}
//
//	int m_Age;
//};
//
//void test01()
//{
//	Person* p = NULL;
//
//	p->showClassName();		// 不报错
//
//	p->showPersonAge();		// 报错
//}

//int main()
//{
//	test01();
//
//	system("pause");
//	return 0;
//}

// const修饰成员函数
// 常函数
//class Person
//{
//public:
//
//	// this指针的本质  指针常量   指针的指向是不可以修改的
//	// this指针常量相当于Person*  const this    指向不能修改，但值可以修改
//	void showPerson()  const	// 这里的this相当于const Person*  const this 指针和指向都不可以修改
//	{							// 这里加在前面指返回值不能修改，但void没有返回值，加在后面修饰的是this指针，使其指向的值不能修改	
//		// this = NULL;	    	// 报错，this指针不可以修改指针的指向，但this指针指向的值是可以修改的
//		// this->m_A = 100;		// 报错
//
//		this->m_B = 100;		// 加了mutable关键字后就可以修改了
//
//	}
//
//	void func()
//	{
//
//	}
//
//	int m_A;
//	mutable int m_B;	// 特殊变量，即使在常函数中，也可以修改这个值
//};
//
//void test01()
//{
//	Person p;
//	p.showPerson();
//}
//
//// 常对象
//void test02()
//{
//	const Person p;		// 在对象前加一个const，变为常对象
//	// p.m_A = 10;		// 报错，不可修改
//	p.m_B = 100;		// 可以修改
//
//	// 常对象只能调用常函数
//	p.showPerson();			
//	// p.func();			// 报错，常对象不能调用普通函数
//}
//
//int main()
//{
//	//test01();
//	test02();
//
//
//	system("pause");
//	return 0;
//}

// ---------------------------------------------------------------------------------

#include <iostream>
using namespace std;

// 友元friend

// 建筑物类
class Building
{
	// 友元的使用语法
	// goodGuy全局函数是Building的好朋友，因此它可以访问私有成员
	friend void goodGuy(Building* building);	

public:
	string m_SittingRoom = " 客厅 ";     // 客厅

private:
	string m_BedRoom = " 卧室 ";		  // 卧室

};

// 全局函数
void goodGuy(Building* building)	// 写&，test里面传值就传一个对象，这个函数里面就是b.，写*，test里面传值就传对象的地址，即&对象，这个函数里面就是b->
{
	cout << "好基友的全局函数 正在访问:" << building->m_SittingRoom << endl;

	cout << "好基友的全局函数 正在访问:" << building->m_BedRoom << endl;
}

void test01()
{
	Building b;
	goodGuy(&b);
}

int main()
{
	test01();

	system("pause");
	return 0;
}