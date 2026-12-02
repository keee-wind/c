//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int arr[11] = {0};
//    for (int i = 1; i < 11; i++)
//    {
//        int a = 0;
//        cin >> a;
//        arr[i] = a;
//    }
//    int max_num = -1;
//    int min_num = 101;
//    int greatnum = 0;
//    int wellnum = 0;
//    int gradenum = 0;
//    for (int i = 1; i < 11; i++)
//    {
//        if (arr[i] < 0 || arr[i]>100)
//        {
//            cout << arr[i] << "是无效数据" << endl;
//            continue;
//        }
//        if (arr[i] > max_num)
//        {
//            max_num = arr[i];
//        }
//        if (arr[i] < min_num)
//        {
//            min_num = arr[i];
//        }
//        if (arr[i] >= 90)
//        {
//            greatnum += 1;
//        }
//        if (arr[i] >= 80) 
//        {
//            wellnum += 1;
//        }
//        if (arr[i] >= 60)
//        {
//            gradenum += 1;
//        }
//    }
//    cout << "优秀人数：" << greatnum << " " << "良好人数：" << wellnum << " " << "及格人数：" << gradenum << endl;
//    cout << "最高分：" << max_num << " " << "最低分：" << min_num << endl;
//
//    return 0;
//}


/*#include <iostream>
using namespace std;
#include <cmath>


int main()
{
    double a, b, c, x1, x2;
    cout << "请输入a，b, c的值：" << endl;
    cin >> a >> b >> c;
    x1 = (-b + sqrt(b * b - 4 * a * c)) / 2 * a;
    x2 = (-b - sqrt(b * b - 4 * a * c)) / 2 * a;
    cout << x1 << endl;
    cout << x2 << endl;

    system("pause");
//    */  //return 0;
//} 

//#include <iostream>
//using namespace std;
//
//int main() {
//    char ch;
//
//    cout << "请输入一个字符：";
//    cin >> ch;
//
//    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
//        cout << "'" << ch << "' 是英文字符" << endl;
//    }
//    else if (ch >= '0' && ch <= '9') {
//        cout << "'" << ch << "' 是数字字符" << endl;
//    }
//    else {
//        cout << "'" << ch << "' 是其他字符" << endl;
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	for (int i = 1; i <= 9; i++)
//	{
//		for (int j = 1; j <= i; j++)
//		{
//			cout << i << " * " << j << " = " << i * j << " ";
//		}
//		cout << endl;
//	}
//	return 0;
//}
//
//#include <iostream>
//#include <iomanip>   // setw 所需头文件
//using namespace std;
//
//int main() {
//    for (int i = 1; i <= 9; i++) {
//        for (int j = 1; j <= i; j++) {
//            cout << i << " * " << j << " = "
//                << setw(2) << i * j << "  ";   // setw(2) 让乘积占满 2 格，右对齐
//        }
//        cout << endl;
//    }
//    return 0;
//}

/*#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= i; j++) {      // 第 i 行有 i 个算式
            // %d * %d = %-4d 对应：i、j 原样输出，乘积左对齐占 4 格
            cout << i << " * " << j << " = " << left << setw(4) << i * j;
        }
        cout << endl;
    }
    return 0;
} */

//#include <iostream>
//using namespace std;
//#include <iomanip>
//
//int main()
//{
//    int n;
//    cin >> n;
//    double sum = 0;
//    cout << fixed << setprecision(2);
//    
//    if (n != 1)
//    {
//        for (int i = 1; i <= n; i++)
//        {
//            sum += (2.00 * (i - 1)) / (2.00 * i - 1);
//        }  
//    }
//
//    cout << (sum+1) << endl;
//   
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//#include <iomanip>
//
//int main()
//{
//    for (int i = 1; i <= 1000; i++)
//    {
//        int sum = 0;
//        for (int j = i - 1; j > 0; j--)
//        {
//            if (i % j == 0)
//            {
//                sum += j;
//            }
//        }
//        if (sum == i)
//        {
//            cout << right << setw(5) << sum;
//        }
//    }
//    return 0;
//}

//#include <iostream>
//using namespace std;
//#include <vector>
//
//int main()
//{
//    // 利用冒泡排序实现升序序列
//    vector<int> arr;
//    int n = 0;
//    for (int i = 0; i < 50; i++)
//    {
//        cin >> n;
//        if (n >= 0)
//        {
//            arr.push_back(n);       // 用vector定义数组时的赋值方式
//        }
//        else
//        {
//            break;
//        }
//    }
//    if (arr.empty())
//    {
//        cout << "NULL!" << endl;
//        return 0;
//    }
//    int lent = arr.size();          // 求出arr长度
//    for (int i = 0; i < lent - 1; i++)
//    {
//        // 内层循环对比次数：元素个数-当前轮数-1
//        for (int j = 0; j < lent - i - 1; j++)
//        {
//            if (arr[j] > arr[j + 1])
//            {
//                int temp = 0;
//                temp = arr[j + 1];
//                arr[j + 1] = arr[j];
//                arr[j] = temp;
//            }
//        }
//    }
//    cout << "max=" << arr[lent - 1] << endl;
//
//    return 0;
//}

//#include <iostream>
//#include <vector>
//#include <string>
//
//using namespace std;
//
//int main() {
//    int n, m;
//    if (!(cin >> n >> m)) return 0;
//
//    // 使用 vector<string> 读取每一行，这样可以连续读入不带空格的字符
//    vector<string> arr(n);
//    for (int i = 0; i < n; i++) {
//        cin >> arr[i];
//    }
//
//    // 上下左右四个方向 (dx, dy)
//    int dx[] = {-1, 1, 0, 0};
//    int dy[] = {0, 0, -1, 1};
//
//    // 模拟第 2 天到第 m 天
//    for (int day = 2; day <= m; day++) {
//        // 每天开始，先复制一份昨天的状态（核心：防止同一天连环传染）
//        vector<string> next_arr = arr;
//
//        for (int i = 0; i < n; i++) {
//            for (int j = 0; j < n; j++) {
//                // 如果当前是病人 '@'
//                if (arr[i][j] == '@') {
//                    // 检查四周
//                    for (int k = 0; k < 4; k++) {
//                        int ni = i + dx[k];
//                        int nj = j + dy[k];
//                        // 没越界，且明天/今天的状态是健康人 '.'
//                        if (ni >= 0 && ni < n && nj >= 0 && nj < n) {
//                            if (next_arr[ni][nj] == '.') {
//                                next_arr[ni][nj] = '@'; // 传染！
//                            }
//                        }
//                    }
//                }
//            }
//        }
//        // 一天结束，更新状态
//        arr = next_arr;
//    }
//
//    // 统计第 m 天的病人总数
//    int sum = 0;
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++) {
//            if (arr[i][j] == '@') {
//                sum++;
//            }
//        }
//    }
//
//    cout << sum << endl;
//    return 0;
//}
//#include <iostream>
//#include <vector>
//using namespace std;
//
//int main() {
//    int N;
//    // 1. 关于提示语：很多评测机样例里写了提示语，但实际比对时不需要！
//    // 如果提交后依然 PE，请把下面这两行 cout 注释掉试试。
//    cout << "请输入数据个数：";
//    cin >> N;
//    cout << "请输入" << N << "个数据：";
//
//    // 桶排序数组，开到 10000005 防止栈溢出
//    vector<int> bucket(10000005, 0);
//    int max_val = 0;    // 最大的数字
//    int max_count = 0;  // 出现次数最多的次数（决定图的高度）
//
//    for (int i = 0; i < N; i++) {
//        int num;
//        cin >> num;
//        bucket[num]++;
//        if (num > max_val) max_val = num;
//        if (bucket[num] > max_count) max_count = bucket[num];
//    }
//
//    // 输出排序结果
//    cout << "排序后的数组：" << endl;
//    bool first = true;
//    for (int i = 1; i <= max_val; i++) {
//        for (int j = 0; j < bucket[i]; j++) {
//            if (!first) cout << " ";
//            cout << i;
//            first = false;
//        }
//    }
//    cout << endl;
//
//    cout << "统计图如下所示" << endl;
//
//    // 画柱状图
//    for (int h = max_count; h >= 1; h--) {
//        for (int i = 1; i <= max_val; i++) {
//            if (bucket[i] >= h) {
//                cout << "*";
//            }
//            else {
//                cout << " ";
//            }
//            // 关键：只有不是最后一个字符时才输出空格，防止行末空格被判 PE
//            if (i != max_val) {
//                cout << " ";
//            }
//        }
//        cout << endl;
//    }
//
//    // 画底部坐标轴
//    for (int i = 1; i <= max_val; i++) {
//        cout << i;
//        if (i != max_val) {
//            cout << " ";
//        }
//    }
//    cout << endl;
//
//    return 0;
//}


//#include <iostream>
//#include <string>
//#include <sstream>  // 用于 ostringstream
//#include <iomanip>  // 用于 setw / setfill
//using namespace std;
//
//int main() {
//    int y, n;
//    cin >> y >> n;
//
//    int x = 0;          // 经过的年数
//
//    while (true) {
//
//        // 1. 将当前年份格式化为 4 位字符串，自动补零
//        ostringstream oss;
//        oss << setw(4) << setfill('0') << y;
//        string str = oss.str();             // oss.str() 自带函数
//
//        // 2. 统计不同数字的个数（使用哈希表）
//        int count[10] = { 0 }; // 记录数字0-9是否出现过
//        int distinct_count = 0; // 不同数字的个数
//
//        for (int i = 0; i < 4; i++) {
//            int digit = str[i] - '0'; // 字符转数字，单引号表示字符
//            if (count[digit] == 0) {
//                count[digit] = 1;
//                distinct_count++;
//            }
//        }
//
//        // 3. 判断是否满足条件
//        if (distinct_count == n) {
//            break; // 找到了，退出循环
//        }
//
//        // 没找到，年份加1，年数加1
//        y++;
//        x++;
//    }
//
//    // 4. 按照格式输出：年龄x 和 年份y（年份保留4位，不足补0）
//    cout << x << " " << setw(4) << setfill('0') << y << "\n";
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//#include <string>
//#include <algorithm>
//
//int main()
//{
//    int N = 0;
//    string a;
//    string b;
//    cin >> N;
//    cin >> a;
//    cin >> b;
//    // 短的那个前面补 0，让两个数位数相同（对齐）
//    while (a.size() < b.size()) a.insert(a.begin(), '0');
//    while (b.size() < a.size()) b.insert(b.begin(), '0');
//
//    if (stoi(a) > N || stoi(b) > N)
//    {
//        return 0;
//    }
//    // 将输入的整型N直接转换成字符串，要加头文件
//    int m = 0;
//    int sum = 0;
//    string str = to_string(N);
//    string res;
//    for (int i = a.length() - 1; i >= 0; i--)
//    {
//        sum = (a[i] - '0') + (b[i] - '0') + m;
//        m = 0;
//        string k = "0";
//        if (str[i] == '0')
//        {
//            k = "10";
//        }
//        else
//        {
//            k = str[i];
//        }
//        if (sum >= stoi(k))
//        {
//            m++;
//            sum -= stoi(k);
//        }
//        else
//        {
//            m = 0;
//        }
//        res.push_back(char('0' + sum));     // char将ASCll值转换为字符串
//    }
//
//    // 循环之后m的值没有被清空，因此还有可能是1，需要判断一下
//    if (m == 1)
//    {
//        res.push_back('1');
//    }
//
//    // 因为是倒着存的，翻转回来
//    reverse(res.begin(), res.end());        // 掉转字符串，要加头文件
//
//    cout << stoi(res) << endl;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//#include <string>
//#include <algorithm>
//
//int main()
//{
//    long long L = 0;
//    int K = 0;
//    string N;        
//    bool X = false;
//    cin >> L >> K >> N;
//
//    for (long long i = 0; i <= (L - K); i++)
//    {
//        string res;
//        for (int j = 0; j < K; j++)
//        {
//            res.push_back(N[i + j]);
//        }
//        //reverse(res.begin(), res.end());   本来就是正的
//        long long cal = stoi(res);      // 防溢出
//        int num = 0;
//        for (long long q = 1; q*q < cal; q++)
//        {
//            if (cal % q == 0)
//            {
//                num++;
//            }
//        }
//        if (num == 1)
//        {
//            cout << res << endl;
//            X = true;
//            break;
//        }
//    }
//    if (X == false)
//    {
//        cout << "404" << endl;
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//#include <vector>
//
//int main()
//{
//    int m = 0;
//    int n = 0;
//    cin >> m >> n;
//
//    vector<int> arr;
//
//    for (int i = m; i <= n; i++)
//    {
//        int f = 0;
//        for (int j = 1; j < i; j++)
//        {
//            if (i % j == 0)
//            {
//                f++;
//            }
//        }
//        if (f == 2)
//        {
//            arr.push_back(i);
//        }
//    }
//    int size = arr.size();
//    int sum = 0;
//
//    for (int i = 0; i < size - 2; i++)
//    {
//        for (int j = i + 1; j < size - 1; j++)
//        {
//            for (int k = j + 1; k < size; k++)
//            {
//                int p = arr[i];
//                int q = arr[j];
//                int r = arr[k];
//
//                int num1 = p * q + r;
//                int num2 = q * r + p;
//                int num3 = r * p + q;
//
//                int cal = 0;
//                int d = 0;
//
//                // 判断 num1
//                if (num1 > 1)
//                {
//                    for (int h = 1; h <= num1; h++)
//                    {
//                        if (num1 % h == 0) d++;
//                    }
//                }
//                if (d == 2)
//                {
//                    cal++;
//                }
//
//                // 判断 num2
//                d = 0;
//                if (num2 > 1) 
//                {
//                    for (int h = 1; h <= num2; h++) 
//                    {
//                        if (num2 % h == 0) d++;
//                    }
//                }
//                if (d == 2)
//                {
//                    cal++;
//                }
//
//                // 判断 num3
//                d = 0;
//                if (num3 > 1)
//                {
//                    for (int h = 1; h <= num3; h++) 
//                    {
//                        if (num3 % h == 0) d++;
//                    }
//                }
//                if (d == 2)
//                {
//                    cal++;
//                }
//                if (cal == 3)
//                {
//                    sum++;
//                }
//            }
//        }
//    }
//    cout << sum << endl;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;

//int main()
//{
//    
//    int arr[3][3] =
//    {
//        {43,6,1},
//        {24,86,10},
//        {12,56,87}
//
//    };
//    for (int i = 0; i < 3; i++)
//    {
//        for (int j = 0; j < 2; j++)
//        {
//            if (arr[i][j] > arr[i][j + 1])
//            {
//                int temp = arr[i][j];
//                arr[i][j] = arr[i][j + 1];
//                arr[i][j + 1] = temp;
//            }
//        }
//    }
//    int s[3] = { arr[0][2],arr[1][2] ,arr[2][2] };
//    cout << "第一行最大值为：" << s[0] << endl;
//    cout << "第二行最大值为：" << s[1] << endl;
//    cout << "第三行最大值为：" << s[2] << endl;
//
//
     //return 0;
//} 

/*#include <iostream>
using namespace std;

int main()
{
    int arr[11] = { 1 };
    cout << "请输入10个整数：" << endl;
    int a = 0;
    double sum = 0;
    for (int i = 1; i < 11; i++)
    {
        cin >> a;
        sum += a;
        arr[i] = a;
    }
    for (int q = 1; q < 10; q++)
    {
        for (int j = 1; j < 11 - q; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }


    }
    cout << "最大值：" << arr[10] << endl;
    cout << "最小值：" << arr[1] << endl;
    cout << "平均值：" << sum / 10 << endl;
    cout << "逆序数组：" << endl;
    for (int k = 10; k > 0; k--)
    {
        cout << arr[k] << " ";
    
    return 0;
}*/


//#include <iostream>
//using namespace std;
//#include <string>
//#include <vector>
//
//struct Student
//{
//    string id;
//    string name;
//    int score[3];
//    int total_score;
//};
//
//int main()
//{
//    int num = 0;
//    cin >> num;
//
//    vector<Student> students;
//
//    if (num == 0)
//    {
//        return 0;
//    }
//    for (int i = 0; i < num; i++)
//    {
//        Student s;
//        cin >> s.id >> s.name;
//        s.total_score = 0;
//        for (int j = 0; j < 3; j++)
//        {
//            cin >> s.score[j];
//            s.total_score += s.score[j];
//        }
//        students.push_back(s);
//    }
//
//    int max_score = -1;
//    int max_index = 0;
//    for (int i = 0; i < num; i++)
//    {
//        if (max_score < students[i].total_score)
//        {
//            max_index = i;
//            max_score = students[i].total_score;
//        }
//    }
//    cout << students[max_index].name << " "
//        << students[max_index].id << " "
//        << students[max_index].total_score << endl;;
//
//    return 0;
//}

//#include <iostream>
//#include <string>
//#include <vector>
//using namespace std;
//
//struct Friend
//{
//    string name;
//    int birth;
//    string id;
//};
//
//int main()
//{
//    int N = 0;
//    cin >> N;
//    vector<Friend> Friends;
//
//    if (N == 0)
//    {
//        return 0;
//    }
//    for (int i = 0; i < N; i++)
//    {
//        Friend f;
//        cin >> f.name >> f.birth >> f.id;
//        Friends.push_back(f);
//    }
//    int max = 0;
//    int max_index = 0;
//    for (int i = 0; i < N - 1; i++)
//    {
//        for (int j = 0; j < N - 1 - i; j++)
//        {
//            if (Friends[j].birth < Friends[j + 1].birth)
//            {
//                // id置换
//                string idd = Friends[j].id;
//                Friends[j].id = Friends[j + 1].id;
//                Friends[j + 1].id = idd;
//                // 生日置换
//                int temp = Friends[j].birth;
//                Friends[j].birth = Friends[j + 1].birth;
//                Friends[j + 1].birth = temp;
//                // 名字置换
//                string nna = Friends[j].name;
//                Friends[j].name = Friends[j + 1].name;
//                Friends[j + 1].name = nna;
//            }
//        }
//    }
//    for (int k = N - 1; k >= 0; k--)
//    {
//        cout << Friends[k].name << " "
//            << Friends[k].birth << " "
//            << Friends[k].id << endl;
//    }
//
//    return 0;
//}

//#include <iostream>
//#include <string>
//#include <vector>
//using namespace std;
//
//// 判断一个拼音是否以 "ong" 结尾
//bool endsWithOng(const string& s) {
//    if (s.size() < 3) return false;
//    return s.substr(s.size() - 3) == "ong";
//}
//
//int main() {
//    int n;
//    cin >> n;
//    cin.ignore();                 // 读完 n 后，把这一行剩下的回车吃掉
//
//    for (int i = 0; i < n; i++) {
//         ------------------------------------ ----------------------------------------------------读取一整行的知识点
//        string line;
//        getline(cin, line);       // 读入一整行
//         ------------------------------------ ----------------------------------------------------找一行字符串中某些元素的知识点
//        int comma = line.find(',');             // 找逗号的位置
//        string left = line.substr(0, comma);   // 上半句：xun ... chong
//        string right = line.substr(comma + 1);  // 下半句： xiao ... gong.
//
//        string body = right.substr(0, right.size() - 1); // 去掉最后的句号
//
//        if (endsWithOng(left) && endsWithOng(body)) 
//        {
//            // 把下半句按空格拆成一个个拼音
//            vector<string> word;
//            string cur = "";
//            for (char c : body) 
//            {
//                if (c == ' ') 
//                {
//                    if (!cur.empty()) 
//                    { 
//                        word.push_back(cur); cur = "";
//                    }
//                }
//                else
//                {
//                    cur += c;
//                }
//            }
//            if (!cur.empty()) word.push_back(cur);
//
//            cout << left << ",";
//            for (int j = 0; j + 3 < (int)word.size(); j++)   // 留出最后 3 个不要
//                cout << " " << word[j];
//            cout << " qiao ben zhong." << endl;
//        }
//        else
//        {
//            cout << "Skipped" << endl;
//        }
//    }
//    return 0;
//}

//#include <iostream>
//using namespace std;
//#include <vector>
//#include <cstdlib>   // 取绝对值的头文件
//
//int main()
//{
//    int n0, n1, n;
//    cin >> n0 >> n1 >> n;
//    vector<int> girl;
//    vector<int> boy;
//    vector<int> girl_ok;
//    vector<int> boy_ok;
//    for (int g = 2; g < n0; g++)
//    {
//        if (n0 % g == 0)
//        {
//            girl.push_back(g);
//        }
//    }
//    for (int b = 2; b < n1; b++)
//    {
//        if (n1 % b == 0)
//        {
//            boy.push_back(b);
//        }
//    }
//    for (int i : boy)
//    {
//        for (int j : girl)
//        {
//            if (i + j == n)
//            {
//                boy_ok.push_back(i);
//                girl_ok.push_back(j);
//            }
//        }
//    }
//    if ((int)boy_ok.size() == 0)
//    {
//        cout << "No Solution" << endl;
//        return 0;
//    }
//    int mini = 999999;
//    int gh = 0;
//    int bh = 0;
//    for (int k = 0; k < (int)boy_ok.size(); k++)
//    {
//        if (abs((n1 / boy_ok[k]) - (n0 / girl_ok[k])) < mini)
//        {
//            mini = abs(boy_ok[k] - girl_ok[k]);
//            bh = boy_ok[k];
//            gh = girl_ok[k];
//        }
//    }
//    cout << gh << " " << bh << endl;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//typedef long long ll;
//
//int main() {
//    ll n;
//    if (!(cin >> n)) return 0;
//
//    for (int k = 30; k >= 1; --k) {          // 幂次从大到小枚举
//        ll sum = 0;
//        int m = 0;                           // 0 表示该 k 无解
//        for (int i = 1; ; ++i) {
//            ll p = 1;
//            bool over = false;
//            for (int t = 0; t < k; ++t) {
//                p *= i;
//                if (p > n) { over = true; break; }   // 提前终止，防溢出
//            }
//            if (over) break;                 // i^k 已超 n，后面的更大
//            sum += p;
//            if (sum == n) { m = i; break; }
//            if (sum > n) break;
//        }
//
//        if (m > 0) {                         // 输出了就是最大 k
//            for (int i = 1; i <= m; ++i) {
//                if (i > 1) cout << '+';
//                cout << i << '^' << k;
//            }
//            cout << '\n';
//            return 0;
//        }
//    }
//    cout << "Impossible for " << n << ".\n";
//    return 0;
//}



//#include <iostream>
//using namespace std;
//#include <vector>
//#include <string>
//
//int main()
//{
//    int N = 0;
//    cin >> N;
//    vector<string> Boy;
//    vector<string> Girl;
//    vector<string> All;
//    for (int i = 0; i < N; i++)
//    {
//        int sex;
//        string name;
//        cin >> sex >> name;
//        if (sex == 0) {
//            Girl.push_back(name);
//        }
//        else if (sex == 1) {
//            Boy.push_back(name);
//        }
//        All.push_back(name);
//    }
//    for (int k = 0; k < N / 2; k++)
//    {
//        for (int j = 0; j < N / 2; j++)
//        {
//            if (All[k] == Boy[j])
//                cout << Boy[j] << " " << Girl[N / 2 - 1 - j] << endl;;
//        }
//        for (int i = 0; i < N / 2; i++)
//        {
//            if (All[k] == Girl[i])
//                cout << Girl[i] << " " << Boy[N / 2 - 1 - i] << endl;;
//        }
//    }
//
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//#include <string>
//
//int main()
//{
//    int h, m, s;
//    char s1, s2;
//    cin >> h >> s1 >> m >> s2 >> s;
//    int tur;
//    cin >> tur;
//    s += tur;
//    if (s >= 60)
//    {
//        s -= 60;
//        m += 1;
//    }
//    if (m >= 60)
//    {
//        m -= 60;
//        h += 1;
//    }
//    if (h >= 24)
//    {
//        h -= 24;
//    }
//    string sh;
//    string sm;
//    string ss;
//    if (h / 10 == 0)
//    {
//        sh = "0" + to_string(h);
//    }
//    else
//    {
//        sh = to_string(h);
//    }
//    if (m / 10 == 0)
//    {
//        sm = "0" + to_string(m);
//    }
//    else
//    {
//        sm = to_string(m);
//    }
//    if (s / 10 == 0)
//    {
//        ss = "0" + to_string(s);
//    }
//    else
//    {
//        ss = to_string(s);
//    }
//
//    cout << sh << ":" << sm << ":" << ss;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//#include <string>
//
//int main()
//{
//    int a, b, c, d;
//    char s1, s2;
//    int ter;
//    cin >> a >> s1 >> b >> c >> s2 >> d;
//    int max = (b > d ? b : d);
//    for (int i = max; i <= b * d; i++)
//    {
//        if (i % b == 0 && i % d == 0)
//        {
//            ter = i;
//            break;
//        }
//    }
//    if (a * (ter / b) > c * (ter / d))
//    {
//        cout << a << s1 << b << " > " << c << s2 << d << endl;
//    }
//    else if (a * (ter / b) < c * (ter / d))
//    {
//        cout << a << s1 << b << " < " << c << s2 << d << endl;
//    }
//    else if (a * (ter / b) == c * (ter / d))
//    {
//        cout << a << s1 << b << " = " << c << s2 << d << endl;
//    }
//    return 0;
//}

//#include <iostream>
//using namespace std;
//#include <string>
//#include <vector>
//#include <iomanip>
//
//struct Stuff
//{
//    string name;
//    double basicM;
//    double floatM;
//    double oup;
//};
//int main()
//{
//    int N;
//    cin >> N;
//    cin.ignore();
//
//    vector<Stuff> stuff;
//
//
//    for (int i = 0; i < N; i++)
//    {
//        string na;
//        double bm, fm, otp;
//        cin >> na >> bm >> fm >> otp;
//        struct Stuff f;
//        f.name = na;
//        f.basicM = bm;
//        f.floatM = fm;
//        f.oup = otp;
//        stuff.push_back(f);
//    }
//    cout << fixed << setprecision(2);
//    for (int j = 0; j < N; j++)
//    {
//        double sum = stuff[j].basicM + stuff[j].floatM - stuff[j].oup;
//        cout << stuff[j].name << " " << sum << endl;
//    }
//
//    return 0;
//}

//#include <iostream>
//#include <string>
//#include <vector>
//#include <iomanip>
//using namespace std;
//
//struct  Student
//{
//    string id;
//    string name;
//    int score;
//};
//
//int main()
//{
//    int n;
//    cin >> n;
//    cin.ignore();
//
//    cout << fixed << setprecision(2);
//
//    vector<Student> student;
//    for (int i = 0; i < n; i++)
//    {
//        struct Student s;
//        int score1;
//        string name1, id1;
//        cin >> id1 >> name1 >> score1;
//        s.name = name1;
//        s.id = id1;
//        s.score = score1;
//        student.push_back(s);
//    }
//    int sum = 0;
//    for (int k = 0; k < n; k++)
//    {
//        sum += student[k].score;
//    }
//    double aver = sum / n * 1.00;
//    cout << aver << endl;
//    for (int j = 0; j < n; j++)
//    {
//        if (student[j].score < aver)
//        {
//            cout << student[j].name << " " << student[j].id << endl;
//        }
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int T;
//    cin >> T;
//
//    for (int cas = 1; cas <= T; cas++)
//    {
//        int n;
//        cin >> n;
//
//        // 三个数组都从下标 1 开始存，对应 1~n 号队伍
//        int score[1005] = { 0 };     // 积分
//        int goalsIn[1005] = { 0 };   // 进球数
//        int goalsOut[1005] = { 0 };  // 失球数
//
//        // 读入 n*(n-1)/2 场比赛的结果
//        int games = n * (n - 1) / 2;
//        for (int k = 0; k < games; k++)
//        {
//            int i, j, p, q;
//            cin >> i >> j >> p >> q;
//
//            // 累计进球、失球：i 队进 p 球失 q 球，j 队进 q 球失 p 球
//            goalsIn[i] = goalsIn[i] + p;
//            goalsOut[i] = goalsOut[i] + q;
//            goalsIn[j] = goalsIn[j] + q;
//            goalsOut[j] = goalsOut[j] + p;
//
//            // 积分：胜 3 分，负 0 分，平局各 1 分
//            if (p > q)
//                score[i] = score[i] + 3;
//            else if (p < q)
//                score[j] = score[j] + 3;
//            else
//            {
//                score[i] = score[i] + 1;
//                score[j] = score[j] + 1;
//            }
//        }
//
//        // rankList 中放队伍编号，排完序后就是名次顺序
//        int rankList[1005];
//        for (int i = 1; i <= n; i++)
//            rankList[i] = i;
//
//        // 选择排序：每一轮找出当前应该排在最前面的队
//        for (int i = 1; i <= n - 1; i++)
//        {
//            int best = i;
//            for (int j = i + 1; j <= n; j++)
//            {
//                int a = rankList[best];  // 当前暂时靠前的队
//                int b = rankList[j];     // 拿来比较的队
//
//                // 规则(1)：积分高者靠前
//                if (score[a] < score[b])
//                {
//                    best = j;
//                    continue;
//                }
//                if (score[a] > score[b])
//                    continue;
//
//                // 规则(2)：净胜球多者靠前
//                int diffA = goalsIn[a] - goalsOut[a];
//                int diffB = goalsIn[b] - goalsOut[b];
//                if (diffA < diffB)
//                {
//                    best = j;
//                    continue;
//                }
//                if (diffA > diffB)
//                    continue;
//
//                // 规则(3)：总进球多者靠前
//                if (goalsIn[a] < goalsIn[b])
//                {
//                    best = j;
//                    continue;
//                }
//                if (goalsIn[a] > goalsIn[b])
//                    continue;
//
//                // 规则(4)：编号小者靠前
//                if (a > b)
//                    best = j;
//            }
//
//            // 把找到的最佳队伍换到当前位置
//            int tmp = rankList[i];
//            rankList[i] = rankList[best];
//            rankList[best] = tmp;
//        }
//
//        // 输出：每两个编号之间一个空格，行末不留空格
//        for (int i = 1; i <= n; i++)
//        {
//            if (i > 1)
//                cout << " ";
//            cout << rankList[i];
//        }
//        cout << endl;
//    }
//
//    return 0;
//}

#include <iostream>
using namespace std;

int main()
{
    //int k = 90;
    //char c = 'u';
    //double x = 8.97;
    //void* pv;
    //int* pk = &k;
    ////cout << "&k=" << &k << endl;
    ////cout << "pk=" << pk << endl;
    ////cout << "k=" << k << endl;    
    ////cout << "*pk=" << *pk << endl;

    //char* pc = &c;
    ///*cout << "&c=" << (void*) & c << endl;
    //cout << "pc=" << (void*)pc << endl;
    //cout << "c=" << c << endl;
    //cout << "*pc=" << *pc << endl;*/

    //double* px = &x;
    ////cout << "&x=" << &x << endl;
    ////cout << "px=" << px << endl;
    ////cout << "x=" << x << endl;
    ////cout << "*px=" << *px << endl;

    //pv = &x;
    //cout << "&k=" << &k << endl;
    //cout << "pv=" << pv << endl;
    //pv = &c;
    //cout << "&c=" << &c << endl;
    //cout << "pv=" << pv << endl;
    //cout << "(int*)pv=" << (int*)pv << endl;
    //cout << "*((int*)pv)=" << *((int*)pv) << endl;// 将原本void类型的pv（此时不能解引用）强行转换为可以解引用的int类型来解引用

    //int a[3] = { 1,2,3 };
    //int* p;
    //p = &a[0];
    //cout << " a = " << a << endl;
    //cout << " &a[0] = " << &a[0] << endl;
    //cout << " p = " << p << endl;
    //cout << " *p = " << *p << endl;
    //p += 1;
    //cout << " &a[1] = " << &a[1] << endl;
    //cout << " p = " << p << endl;
    //cout << " *p = " << *p << endl;

    //int b[2][3] = { 10,20,30,40,50,60 };
    //int* p;
    //p = &b[0][0];
    //cout << "&b[0][0] = " << &b[0][0] << endl;
    //cout << "b[0] = " << b[0] << endl;
    //cout << "p=" << p << endl;
    //cout << "*p=" << *p << endl;

    //int (*p1)[3];
    //int a[3] = { 1,2,3 };
    //p1 = &a;
    //cout << "&a[0] = " << &a[0] << endl;
    //cout << "p1=" << p1 << endl;
    //cout << "*p1=" << *p1 << endl;
    //cout << "**p1=" << **p1 << endl;

    //cout << "*(*p1+1)=" << *(*p1 + 1) << endl;


    return 0;
}