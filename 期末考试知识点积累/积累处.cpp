
// 凯撒解码知识点

//#include <iostream>
//#include <cstring>
//using namespace std;
//
//// 编码：把 str 中每个字母后移 key 位
//void encode(char* str, int key) {
//    char* p = str;              // 指针 p 指向字符串首字符
//    while (*p != '\0') {        // 用 *p 取字符，'\0' 是结束标志
//        if (*p >= 'a' && *p <= 'z') {
//            *p = 'a' + (*p - 'a' + key) % 26;   // 小写字母循环右移
//        }
//        else if (*p >= 'A' && *p <= 'Z') {
//            *p = 'A' + (*p - 'A' + key) % 26;   // 大写字母循环右移
//        }
//        p++;                    // 指针后移一位
//    }
//}
//
//// 解码：把 str 中每个字母前移 key 位
//void decode(char* str, int key) {
//    char* p = str;
//    while (*p != '\0') {
//        if (*p >= 'a' && *p <= 'z') {
//            *p = 'a' + (*p - 'a' - key + 26) % 26;  // 加26防止负数取模
//        }
//        else if (*p >= 'A' && *p <= 'Z') {
//            *p = 'A' + (*p - 'A' - key + 26) % 26;
//        }
//        p++;
//    }
//}
//
//int main() {
//    char text[1000];
//    int key, choice;
//
//    cout << "请输入明文: ";
//    cin.getline(text, 1000);       // 读取整行（可含空格）
//
//    cout << "请输入密钥(1~25): ";
//    cin >> key;
//
//    cout << "选择: 1-编码  2-解码: ";
//    cin >> choice;
//
//    if (choice == 1) {
//        encode(text, key);
//        cout << "密文: " << text << endl;
//    }
//    else if (choice == 2) {
//        decode(text, key);
//        cout << "明文: " << text << endl;
//    }
//    else {
//        cout << "无效选择!" << endl;
//    }
//
//    return 0;
//}

//关键指针与函数细节
//代码	含义
//char* p = str;	p 指向字符串第一个字符
//* p	解引用，拿到 / 修改 p 指向的那个字符
//* p != '\0'	循环条件，走到字符串结束符就停
//p++	指针指向下一个字符
//* p = 'a' + (...)	通过指针修改原字符串（因为传进来的是地址）
//void encode(char* str, ...)	参数是 char* ，函数内改动会直接影响 main 里的数组
//核心公式理解：
//
//编码：(*p - 'a' + key) % 26 → 字母相对 a 的偏移 + 密钥，对 26 取模实现循环
//解码：(*p - 'a' - key + 26) % 26 → 加 26 是为了避免 C++ 中负数取模得到负结果
//（比如 - 3 % 26 = -3，加 26 后变 23）


// char			-128~127，存 ASCII 码，'A'=65、'a'=97、'0'=48
// A-Z  65-90     a-z  97-122

// 数学函数
// 需加 #include <cmath>	
//sqrt(x)    // 平方根
//pow(x, n)  // x的n次方
//fabs(x)    // 浮点绝对值
//abs(x)     // 整数绝对值		或者加头文件 <cstdlib>
//floor(x)   // 向下取整
//ceil(x)    // 向上取整
//round(x)   // 四舍五入

// 字符判断	
// 语法： 变量 = isdigit(判断的变量);
//isdigit(c)  // 是否数字字符	是数字字符返回非 0，否则返回 0
//isalpha(c)  // 是否字母		是字母返回非 0，否则返回 0
//islower(c)  // 是否小写		是小写字母返回非 0，否则返回 0
//isupper(c)  // 是否大写		是大写字母返回非 0，否则返回 0
//toupper(c)  // 转大写			返回转换后的大写字符的 ASCII 值（若无法转换则原样返回）
//tolower(c)  // 转小写			返回转换后的小写字符的 ASCII 值（若无法转换则原样返回）
//isspace(c)  // 是否空白字符	是空白字符返回非 0，否则返回 0

// C 风格格式符
// 需要能看懂
//printf("%d", x);      // 整数
//printf("%.2f", x);    // 保留2位小数
//printf("%5d", x);     // 宽度5，右对齐
//printf("%-5d", x);    // 宽度5，左对齐
//printf("%c", c);      // 字符					c语言必须写打印的数据类型
//printf("%s", s);      // 字符串				同上
//scanf("%d", &x);      // 注意取地址符 &


//cout 格式化
//需 #include <iomanip>
//cout << setw(5) << x;    // 设置宽度（只对下一次输出有效）默认右对齐，跟上面%5d作用一样，少的在左边补空格
//cout << fixed << setprecision(2) << x;  // 固定小数位，保留2位


//指针基础
//cpp
//
//int x = 10;
//int* p = &x;    // p 指向 x
//*p = 20;        // 通过指针修改 x，x 变为 20
//&取地址，* 解引用
//指针作为函数参数可修改实参
//指针与数组：p[i] 等价于* (p + i)，数组名 a 就是首地址

// 带参构造函数
//Student(string n, int a) 
// {
//    name = n; age = a;
//}
//   二者表达同样的意思
// 初始化列表写法（更规范，效率更高）
// Student(string n, int a) : name(n), age(a) {}