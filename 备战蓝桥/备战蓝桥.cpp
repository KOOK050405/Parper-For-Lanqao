//有条件的多组输入
//奇偶统计
//题目描述
//给你若干个数字，最后一个数字是0，让你统计这些数字中有多少个偶数，和所有奇数的和。
//输入格式
//一行，若干个数字，最后一个数字是0
//输出格式
//第一行是这些数字中的偶数的个数
//第二行是这些数字中奇数的总和
//#include <iostream>
//using namespace std;
//int main()
//{
//	int n, num_even = 0, sum_odd = 0;
//	while (cin >> n)//这里竟然可以这么用！
//		n是什么？
//		在这个程序中，n 是一个整数变量。程序通过/* while (cin >> n)*/ 循环不断地从标准输入读取一个整数，并将其存储在变量 n 中。
//	{
//		if (n == 0) break;//0的时候结束循环
//		else
//		{
//			if (n % 2 == 0)
//			{
//				num_even++;//单个数量增加
//			}
//			else
//			{
//				sum_odd += n;//累加和数
//			}
//		}
//	}
//	cout << num_even << endl << sum_odd;
//}
//无条件的多组输入
//奇偶统计改
//题目同上，删去了以0作为循环结束的条件
//题目思路与代码
//利用while
//循环进行读入，但输入的时候你可能发现程序无法退出，
//这时候需要输入  ctrl+z
//再按下回车就可以正常结束程序。
//#include <iostream>
//using namespace std;
//int main()
//{
//	int n,num_even = 0, sum_odd = 0;
//	while (cin >> n)//n是什么？
//	{
//		if (n % 2 == 0)
//		{
//			num_even++;
//		}
//		else
//		{
//			sum_odd += n;
//		}
//	}
//	cout << num_even << endl << sum_odd;
//}
//题目描述
//小明刚写了一篇美妙的作文，请问这篇作文的标题中有多少个字符？
//注意：标题中可能包含大、小写英文字母、数字字符、空格和换行符。统计标题字符数时，空格和换行符不计算在内。
//输入格式
//输入文件只有一行，一个字符串s
//输出格式
//输出文件只有一行，包含一个整数，即作文标题的字符数（不含空格和换行符）
////所以数据格式如何定义？
//直接定义string字符串获取，长度直接length获取。若需要使用数字则要转化成整数
//# include<iostream>
//using namespace std;
//#include<string>
//int main() {
//	string str;
//	getline(cin, str);
//	int cnt = 0;
//	int n = str.length();
//	for (int i = 0; i < n; i++)
//	{
//		if (str[i] != ' ') 
//			/*str[i] *//*表示字符串 str 中索引为 i 的字符。
//			字符串在C++中是按字符数组的形式存储的，每个字符都有一个对应的索引，索引从0开始。
//			因此，str[i] 就是访问字符串 str 的第 i + 1 个字符。*/
//			说白了循环遍历i就是来获取str中的索引的
//		{
//			cnt++;
//		}
//	}
//	cout << cnt << endl;
//}
//题目描述
//拓拓在写一个英文作文作业，但是他比较粗心潦草，打出的单词中间有许多个连续空格。
//现在请你编程帮他过滤掉单词中间的多余的空格，只留下一个空格。
//输入格式
//一行，一个字符串（长度不超过200），句子的头和尾都没有空格。
//输出格式
//一行，一个字符串表示过滤之后的句子。
//样例：
//Hello         world.This is c++      language.
//输出数据 ：
//Hello world.This is c++ language.
//#include<iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string str;
//	getline(cin, str);
//	int n = str.length();
//	string newdata = 0;不能等于0！
//	for (int i = 0; i < n; i++)
//	{
//			if (str[i]=='  ')字符和字符串不能等同！
//		{
//				str[i] == ' ';//写成判断符号了
//		}
//			//string newdata+= str[i];
//			//string newdata = 0;
//			newdata+= str[i];
//	}
//	cout << newdata << endl;
//	return 0;
//}
//题目描述
//小明刚写了一篇美妙的作文，请问这篇作文的标题中有多少个字符？
//注意：标题中可能包含大、小写英文字母、数字字符、空格和换行符。统计标题字符数时，空格和换行符不计算在内。
//
//输入格式
//第一行一个整数n，表示字符串长度(包含空格在内)
//
//第二行一个字符串s。
//
//输出格式
//输出文件只有一行，包含一个整数，即作文标题的字符数（不含空格和换行符）。
//#include<iostream>
//#include<string>
//using namespace std;
//int main() {
//	string t;
//	string str;
//	getline(cin, t);//区别就是提前知道输入长度，然后转化为整数计算就行吧
//	getline(cin, str);
//	int cnt = 0;
//	int n = stoi(t);//将字符串转化为数字
//	for (int i = 0; i < n; i++) {
//		if (str[i] != ' ') {
//			cnt++;
//		}
//	}
//	cout << cnt << endl;
//	return 0;
//}
//日期问题
//基础循环遍历模板
//对于蓝桥杯所有的日期问题遍历，都可以使用的上
//for (int year = 2000; year <= 2022; year++)
//{
//    for (int month = 1; month <= 12; month++) 
//    {
//        for (int day = 1; day <= 31; day++)
//        {
//            if (month == 1 || month == 3 || month == 5 || month == 7 ||
//                month == 8 || month == 10 || month == 12) 
//            {
//                // 对于一月、三月、五月、七月、八月、十月、十二月，无需额外处理
//                // 这些月份已经默认是31天，因此这里可以什么都不做
//            } 
//            else if (month == 2)
//            {
//                // 判断是否为闰年
//                if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) 
//                {
//                    if (day > 29)
//                    {
//                        break;
//                    }// 闰年二月最多29天
//                } 
//                else
//                {
//                    if (day > 28)
//                    {
//                        break;
//                    }// 平年二月最多28天
//                }
//                else
//            {
//                // 对于四月、六月、九月、十一月，最多30天
//                if (day > 30)
//                {
//                    break;
//                }
//            }
//        }
//    }
//}
//总结起来，闰年的判断规则如下：
//如果年份能被400整除，则为闰年。//2000
//如果年份能被4整除但不能被100整除，则为闰年。//2004
//其他情况为平年。

//2.星系炸弹
//题目描述
//在X星系的广袤空间中漂浮着许多X星人造“炸弹”，用来作为宇宙中的路标。
//每个炸弹都可以设定多少天之后爆炸。
//比如：阿尔法炸弹2015年1月1日放置，定时为15天，则它在2015年1月16日爆炸。
//有一个贝塔炸弹，2014年11月9日放置，定时为1000天，请你计算它爆炸的准确日期。
//————————————————
//#include<iostream>
//using namespace std;
//#include<vector>
//int main()
//{
//	int year = 2014, month = 11, day = 9;
//	/*vector<int>a;*///这里错了
//	vector<int>a = {1,3,5,7,8,10,12};
//	vector<int>b = { 2,4,6,9,11 };//无2
//	/*a.resize(100);*/
//	for (int i = 0; i < 1000; i++)//i<1000
//	{
//		day++;
//		for (int fua : a)
//		//例子是要for循环需要判断是否是7次还是4次，我直接指定遍历
//		//两种for循环适用场景：1.需要精确控制遍历逻辑时2.简单遍历整个容器时
//		{
//			/*if (day == 32)*/if (month == fua && day == 32)
//			{
//				month++;
//				day = 1;
//				break;
//			}
//		}
//		for (int fub:b )//应该把月份判断加上
//		{
//			if (month == fub && day==31)
//			{
//				month++;
//				day = 1;
//				break;
//			}
//		}
//		if (month==2)
//		{
//			if ((year%4==0&&year%100!=0)||year%400==0)
//			{
//				if (day == 30) {//闰年满30进一月 
//					month++;
//					day = 1;
//				}
//			}
//			else {
//				if (day == 29) {//平年满29进一月
//					month++;
//					day = 1;
//				}
//			}
//		}
//		if (month == 13) {//满13月进1年 
//			month = 1;//月份回到1月重新计数 
//			year++;
//		}
//	}
////	cout << year << "-" << month << "-" << day;
////}
//日期与分钟之间的转换
//请问从1921 年 7 月 23 日中午 12 时到 2020 年 7 月 1 日中午 12 时
//#include <iostream>
//using namespace std;
//#include <vector>
//int main()
//	{
//	vector<int>a{ 1,3,5,7,8,10,12 };
//	vector<int >b{ 4,6,9,11 };
//	int sum = 0;
//	int year=1921, month=7, day=23;
//	int year2=2020, month2=7, day2=1;
//	while (1)
//	{
//
//		sum += 24 * 60;
//		day++;
//		for (int fua : a)
//			//例子是要for循环需要判断是否是7次还是4次，我直接指定遍历
//			//两种for循环适用场景：1.需要精确控制遍历逻辑时2.简单遍历整个容器时
//		{
//			/*if (day == 32)*/if (month == fua && day == 32)
//			{
//				month++;
//				day = 1;
//				break;
//			}
//		}
//		for (int fub : b)//应该把月份判断加上
//		{
//			if (month == fub && day == 31)
//			{
//				month++;
//				day = 1;
//				break;
//			}
//		}
//		if (month == 2)
//		{
//			if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//			{
//				if (day == 30) {//闰年满30进一月 
//					month++;
//					day = 1;
//				}
//			}
//			else {
//				if (day == 29) {//平年满29进一月
//					month++;
//					day = 1;
//				}
//			}
//		}
//		if (month == 13) {//满13月进1年 
//			month = 1;//月份回到1月重新计数 
//			year++;
//		}
//		if (year == year2 && month == month2 && day ==
//			day2) {
//			break;
//		}
//	}
//cout << sum << endl;
//return 0;
//	}
//#include <iostream>
//#include <vector>
//using namespace std;
//
//int main() {
//    vector<int> months31{ 1, 3, 5, 7, 8, 10, 12 };
//    vector<int> months30{ 4, 6, 9, 11 };
//    int sum = 0;
//    int year = 1921, month = 7, day = 23;
//    int targetYear = 2020, targetMonth = 7, targetDay = 1;
//
//    while (year < targetYear || (year == targetYear && (month < targetMonth || (month == targetMonth && day < targetDay)))) {
//        sum += 24 * 60; // 增加一天的分钟数
//        day++;
//
//        // 检查是否达到月底
//        bool endOfMonth = false;
//
//        // 检查 31 天的月份
//        for (int m : months31) {
//            if (month == m && day > 31) {
//                day = 1;
//                month++;
//                endOfMonth = true;
//                break;
//            }
//        }
//
//        // 检查 30 天的月份
//        for (int m : months30) {
//            if (month == m && day > 30) {
//                day = 1;
//                month++;
//                endOfMonth = true;
//                break;
//            }
//        }
//
//        // 检查二月
//        if (month == 2) {
//            bool isLeap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
//            if ((isLeap && day > 29) || (!isLeap && day > 28)) {
//                day = 1;
//                month++;
//                endOfMonth = true;
//            }
//        }
//
//        // 检查是否新年
//        if (month > 12) {
//            month = 1;
//            year++;
//        }
//    }
//
//    cout << sum << endl; // 输出从起始日期到目标日期的总分钟数
//    return 0;
//}
//
//
//
//
//
//
//
//#include <iostream>
//using namespace std;
//#include <vector>
//
//int main() {
//    vector<int> a{ 1,3,5,7,8,10,12 }; // 31天的月份
//    vector<int> b{ 4,6,9,11 };         // 30天的月份（修正此处）
//    int sum = 0;
//    int year = 1921, month = 7, day = 23;
//    int year2 = 2020, month2 = 7, day2 = 1;
//
//    while (1) {
//        sum += 24 * 60;
//        day++;
//
//        // 处理31天的月份
//        for (int fua : a) {
//            if (month == fua && day == 32) {
//                month++;
//                day = 1;
//                break;
//            }
//        }
//
//        // 处理30天的月份
//        for (int fub : b) {
//            if (month == fub && day == 31) {
//                month++;
//                day = 1;
//                break;
//            }
//        }
//
//        // 处理二月
//        if (month == 2) {
//            if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
//                if (day == 30) {
//                    month++;
//                    day = 1;
//                }
//            }
//            else {
//                if (day == 29) {
//                    month++;
//                    day = 1;
//                }
//            }
//        }
//
//        // 年份进位
//        if (month == 13) {
//            month = 1;
//            year++;
//        }
//
//        // 检查是否到达结束日期
//        if (year == year2 && month == month2 && day == day2) {
//            break;
//        }
//    }
//
//    cout << sum << endl;
//    return 0;
//}
//已知今天是星期六，请问20的22次方天后是星期几？注意用数字1到7表示星期一到星期日。
//#include <iostream>
//int main() {
//    long long base = 20;
//    long long exp = 22;
//    long long mod = 7;
//    long long result = 1;
//    int today = 6;
//    for (long long i = 0; i < exp; i++) {
//        result = (result * base) % mod;
//       
//    }
//    int day_after = (today + result) % 7;
//    if (day_after == 0)
//    {
//        day_after = 7;
//    }//只用判断一步就轻松解决；
//    // 输出结果
//    std::cout << "20的22次方天后是星期 " << day_after << std::endl;
//    return 0;
//}
/*P8748[蓝桥杯 2021 省 B] 时间显示
小蓝要和朋友合作开发一个时间显示的网站。
在服务器上，朋友已经获取了当前的时间，用一个整数表示，值为从 1970 年 1 月 1 日 00:00 : 00 到当前时刻经过的毫秒数。
现在，小蓝要在客户端显示出这个时间。小蓝不用显示出年月日，只需要 显示出时分秒即可，毫秒也不用显示，直接舍去即可。
给定一个用整数表示的时间，请将这个时间对应的时分秒输出。
输入格式：
输入一行包含一个整数，表示时间。
n毫秒舍去，先变秒1s=1000ms,现在有好多秒 ，先小时多少秒？一天（60*60*24=86400）应该取余，n1接下来就看多少个小时，应该除3600*/
//#include <iostream>
//#include <cstdio>
//using namespace std;
//int main()
//{
//	int n1,n2,n3,m,s;
//	long long n;
//	cin >> n;//46800999//1618708103123
//	n1 = n /1000% 86400;//刨去多少天之后还有多少秒// 毫秒化秒，并且保留最后一天天数
//	n2 = n1 / 3600;//几个小时
//	//妙，下面的没想出来
//	n3= n1 % 3600;
//	m = n3/ 60;    //分钟
//	s = n3% 60;  //秒数
//	printf("%02d:%02d:%02d", n2, m, s); //02d的意思是如果不足俩位数，前补0
//	return 0;
//}
//2020 年春节期间，有一个特殊的日期引起了大家的注意：2020 年 2 月 2日。
//因为如果将这个日期按 “yyyymmdd” 的格式写成一个 8 位数是 20200202，恰好是一个回文数。我们称这样的日期是回文日期。
//有人表示 20200202 是 “千年一遇” 的特殊日子。对此小明很不认同，因为不到 2 年之后就是下一个回文日期：20211202 即 2021 年 12 月 2 日。
//也有人表示 20200202 并不仅仅是一个回文日期，还是一个 ABABBABA型的回文日期。
//对此小明也不认同，因为大约 100 年后就能遇到下一个ABABBABA 型的回文日期：21211212 即 2121 年 12 月 12 日。
//算不上 “千年一遇”，顶多算 “千年两遇”。
//给定一个 8 位数的日期，请你计算该日期之后下一个回文日期和下一个ABABBABA 型的回文日期各是哪一天。
//【输入格式】
//输入包含一个八位整数 N，表示日期。
//【输出格式】
//输出两行，每行 1 个八位数。第一行表示下一个回文日期，第二行表示下一个 ABABBABA 型的回文日期。
//【样例输入】
//20200202
//【样例输出】
//20211202
//21211212
//////说明：YYYYMMDD（年月日）的格式下，要构成回文日期，需要满足如下条件：
////ABABBABA
////年份的前两位数字与月份的两位数字相同且反过来排列。
////年份的后两位数字与日期的两位数字相同且反过来排列。
//#include<iostream>
//int main()
//{
//	int start;
//	cin >> start;
//	while (1)
//	{
//		start++;
//		if ()
//		{
//
//		}
//
//	}
//
//	return 0;
//
//}
//回文先放着
//map插入与遍历
//请从输入数据中读取n 个同学的姓名和年龄，使用 map 进行存储，接着按照姓名字典序从小到大的顺序输出所有同学的姓名和年龄。
//#include <map>
//#include <string>
//#include <iostream>
//using namespace std;
//map<string, int> m;//键，值，变量名
//int main() {
//    int n, age;
//    string s;
//    cin >> n;
//    for (int i = 1; i <= n; i++) {
//        cin >> s >> age;
//        m[s] = age;
//    }
//       /* map<string, int>::iterator it;
//    for (it = m.begin(); it != m.end(); it++) {
//        cout << it->first << " " << it->second << endl;
//    }*/
//    for (const auto& pair : m) {
//        cout << pair.first << " " << pair.second << endl;
//    }/*pair 是一个简单的容器，可以存储两个不同的元素。这两个元素可以通过 first 和 second 来访问，分别代表键和值。
//    对于 vector，它的每个元素通常是一个单一的数据类型（比如 int），所以使用范围 for 循环时可以直接写 for (int a : b)，
//    这里的 a 就是 vector 中的一个元素。*/
//}几个用户的姓名和电话号码，接着进行, 次査询操作，每次操作给定两个空格分隔的整数c 字符串x，其中c€[1, 3，具体含义如下:
//1.1 name.如果用户名 name 存在则输出 name 的电话，否则输出 NO。
//2.2 name.输出用户名字典序小于 name 且距离 name 最近的用户的电话，如果不存在输出 NO。
//输出首个用户名字典序大于 name 的用户的电话，如果不存在输出 NO。3.3 name :
//    输入格式
//    第1行 : 两个空格分隔的整数，分别表示几和 m。 接下来几 行 : 每行两个用空格分隔的字符串，分别表示用户的姓名和电话号码。 接下来 m 行 : 每行一条指令，含义和题目表述中一致。
//    输出格式
//    输出 m 行
//1.条件好满足，for循环遍历查找键值对存在输出电话，否则输出NO
//2.需要判断字母顺在n之后（<n），满足输出（这里是不是也是排序？按照ask码表，是否遵循abcd顺序？）
//3.大于（>n）
//什么意思，我的n如果不够3，m是多少？
//#include <iostream>
//#include <map>
//#include <string>
//
//int main() {
//    int n, m;
//    std::cin >> n >> m;
//    std::map<std::string, std::string> phoneBook;
//
//    for (int i = 0; i < n; ++i) {
//        std::string name, phone;
//        std::cin >> name >> phone;
//        phoneBook[name] = phone;
//    }
//
//    for (int i = 0; i < m; ++i) {
//        int c;
//        std::string name;
//        std::cin >> c >> name;
//
//        if (c == 1) {
//            auto it = phoneBook.find(name);
//            if (it != phoneBook.end()) {
//                std::cout << it->second << std::endl;
//            } else {
//                std::cout << "NO" << std::endl;
//            }
//        } else if (c == 2) {
//            auto it = phoneBook.lower_bound(name);
//            if (it == phoneBook.begin() || (it != phoneBook.begin() && --it == phoneBook.end())) {
//                std::cout << "NO" << std::endl;
//            } else {
//                std::cout << it->second << std::endl;
//            }
//        } else if (c == 3) {
//            auto it = phoneBook.upper_bound(name);
//            if (it == phoneBook.end()) {
//                std::cout << "NO" << std::endl;
//            } else {
//                std::cout << it->second << std::endl;
//            }
//        }
//    }
//    return 0;
//}
//#include <iostream>
//#include <map>
//#include <vector>
//#include <string>
//using namespace std;
//int main() {
//    int n, m;
//    map<string, string> phoneBook;
//    vector<string> results; // 用于存储查询结果
//    cin >> n >> m;
//    // 输入姓名和电话
//    for (int i = 0; i < n; ++i) {
//        string name, phone;
//        cin >> name >> phone;
//        phoneBook[name] = phone;
//    }
//    // 处理查询
//    for (int i = 0; i < m; ++i) {
//        int c;
//        string name;
//        cin >> c >> name;
//        if (c == 1) { // 查询电话
//            auto it = phoneBook.find(name);
//            if (it != phoneBook.end()) {
//                results.push_back(it->second); // 存储查询结果
//            }
//            else {
//                results.push_back("NO"); // 存储查询结果
//            }
//        }
//        else if (c == 2) { // 查询字典序小于 name 且距离 name 最近的用户的电话
//            auto it = phoneBook.lower_bound(name);
//            if (it != phoneBook.begin()) {
//                --it; // 指向小于 name 的最近的元素
//                results.push_back(it->second); // 存储查询结果
//            }
//            else {
//                results.push_back("NO"); // 存储查询结果
//            }
//        }
//        else if (c == 3) { // 查询首个用户名字典序大于 name 的用户的电话
//            auto it = phoneBook.upper_bound(name);
//            if (it != phoneBook.end()) {
//                results.push_back(it->second); // 存储查询结果
//            }
//            else {
//                results.push_back("NO"); // 存储查询结果
//            }
//        }
//    }
//    // 最后统一输出所有结果
//    for (const string& result : results) {
//        cout << result << endl;
//    }
//    return 0;
//}
//题目描述
//请从输入数据中读取
//n 个整数，将这n 个整数插入到关联容器 set 中，接着将它们按照从小到大的顺序输出，相同的值只输出一次。
//输入格式
//第一行：一个整数n，代表整数的数量。
//第二行：
//n 个按空格分隔的整数
//输出格式
//输出一行从小到大输出读入的整数，相同大小的元素只输出一次，整数之间用空格分隔
//#include<iostream>
//#include<set>
//using namespace std;
//int main()
//{
//	int n;
//	cin >> n;
//	cout << endl;
//	set<int>order;
//	//使用循环读取 n 个整数，并将每个整数插入到 set 中，以自动去重并排序。
//	for (int i = 0; i < n; i++)
//	{
//		int num;
//		cin >> num;
//		order.insert(num);
//	}
//	//cout << order;//set集合不能直接输出
	/*for (auto a:order)
	{
		cout << a << " ";
	}
	return 0;
}*/
//题目描述
//输入n个各不相同的整数xi,接着进行 m 次査询操作，每次操作给定两个空格分隔的整数c,x，其中c€[1, 3]
//1 x : 如果x存在则输出x，否则输出NO
//2 x:输出小于x且和x最接近的元素的值，如果不存在输出NO
//3 x:输出大于x且和x最接近的元素的值，如果不存在输出NO
//输入格式:
//第1行:两个空格分隔的整数，分别表示n和m。
//第2行: n个用空格分隔的整数。
//第3 到 m + 2 行 : 每行两个空格分隔的整数 c和x。
//输出格式
//m行，每次查询的结果输出一行。
//set<int, greater<int>> b; 定义了一个名为 b 的集合，集合中的元素是整数，并且这些整数会按照从大到小的顺序进行排列。
//n表示个数，m表示查询
//#include<bits/stdc++.h>
//using namespace std;
//int main()
//{
//	int n, m, c, x; 
//	cin >> n >> m;
//	set<int>a;
//	set<int, greater<int>>b;
//	for (int i = 0; i <n; i++)
//	{
//		int num;
//		cin >> num;
//		a.insert(num);
//		b.insert(num);
//	}
//	for (int i = 0; i < m; i++)
//	{
//		cin >> c >> x;
//		if (c==1)//这里报错了是因为没有输入值
//		{
//			if (a.find(x) != a.end())
//			{
//				cout << x<<endl;
//			}
//			else cout << "NO" << endl;;
//		}
//		if (c==2)
//		{
//			set<int>::iterator it;
//			it = b.upper_bound(x);
//			if (it != b.end())
//			{
//				cout << *it<<endl;
//			}
//			else cout << "NO" << endl;
//		}
//		if (c==3)
//		{
//			set<int>::iterator it;
//			it = a.upper_bound(x);
//			if (it != a.end())
//			{
//				cout << *it << endl;
//			}
//			else cout << "NO";
//		}
//	}
//	return 0;
//}
////我这个代码会在输入值的时候直接输出结果，该怎样修改才能使他们集中在最后才输出
//#include<bits/stdc++.h>
//using namespace std;
//int main()
//{
//    int n, m, c, x;
//    cin >> n >> m;
//    set<int> a;
//    set<int, greater<int>> b;
//    vector<string> ans; // 用于存储结果
//    for (int i = 0; i < n; i++)
//    {
//        int num;
//        cin >> num;
//        a.insert(num);
//        b.insert(num);
//    }
//    for (int i = 0; i < m; i++)
//    {
//        cin >> c >> x;
//        if (c == 1)
//        {
//            if (a.find(x) != a.end())
//            {
//                ans.push_back(to_string(x));
//            }
//            else
//                ans.emplace_back("NO");
//        }
//        else if (c == 2)
//        {
//            set<int>::iterator it;
//            it = b.upper_bound(x);
//            if (it != b.end())
//            {
//                ans.push_back(to_string(*it));
//            }
//            else
//                ans.emplace_back("NO");
//        }
//        else if (c == 3)
//        {
//            set<int>::iterator it;
//            it = a.upper_bound(x);
//            if (it != a.end())
//            {
//                ans.push_back(to_string(*it));
//            }
//            else
//                ans.emplace_back("NO");
//        }
//    }
//    // 统一输出结果
//    for (const string& s : ans)
//    {
//        cout << s << endl;
//    }
//    return 0;
//}
//题目描述
//在一个数组的第 x 个位置插入一个新的数 y。
//输入格式
//第一行有一个整数 n(5 < n < 10)。
//	第二行有n个整数。
//	第三行有一个整数x，为要插入的位置。
//	第四行有一个整数y，为要插入的整数。
//	输出格式
//	更新后的数组(用换行隔开)

//#include<bits/stdc++.h>
//	using namespace std;
//int main()
//{
//	vector<int>a;
//	a.resize(11);
//	int n;
//	cin >> n;
//	for (int i = 0; i <n; i++)
//	{
//		int num;
//		cin >> num;
//		a.push_back(num);
//	}
//
//}
//#include <bits/stdc++.h>
//using namespace std;
//int main()
//{
//	int n;
//	cin >> n;
//	vector<int>a(n);//这里没设置空间
//	for (int i=0;i<n;i++)
//	{
//		int num;
//		cin >> num;
//		a[i] = num;
//	}
//	int x, y;
//	cin >> x;
//	cin >> y;
//	a.insert(a.begin() + 1, y);
//	/*for (int i = 0; i < a.size(); i++)
//	{
//		cout << a[i];
//	}*/
//	for (auto b : a) {
//		cout<< b<<endl;
//	}
//	return 0;
//}
//
//题目描述:
//今有n个数组，初始时，n个数组均为空。共有 m 次操作，
//每次在第x个数组中加入数字 y。
//问最终各数组中有多少数，并将它们排序输出。
//输入格式
//第一行两个整数 n, m(n < 100，m < 3000)。 接下来 m 行，每行两个整数x, y(1 < x < n，y≤ 10*9)
//	输出格式
//	共n行，第i行第一个数 sum，表示第i个数组数的个数，接下来 sum 个数，为排序之后的数组。
//#include <bits/stdc++.h>
//using namespace std;
//int main()
//{
//	int n, m;
//	cin >> n >> m;
//	for (int i = 0; i < m; i++)
//	{
//		int x, y;
//		cin >> x >> y;
//		vector<int>a(x);
//	}
//	vector<vector<int>>a(n);
//	for (int i = 0; i < m; i++)
//	{
//		int x, y;
//		cin >> x >> y;
//		//a.push_back这里是一维数组的加值
//		a[x - 1].push_back(y);//二维数组的加值，要求第x个数组，第几个数组是看索引a[0]表示第一个数组
//	}
//	//sort(a[0].begin(), a[n].end());
//	for (int i=0;i<n;i++)
//	{
//		sort(a[i].begin(), a[i].end());
//		cout<<a[i].size()<<" ";
//		for (auto num : a[i])
//		{
//			cout << " " << num<<endl;
//		}
//	}
//	return 0;
//}//排序有问题回去看
	/*题目插述
	给定n个数组，要求先对这n[个数]组分别进行排序，然后再根据n个数组的字典序对这n个数组进行排序。输出排序的结果。
	输入格式
	第一行一个整数n，表示数组数。
	接下来n(n < 1000)行，每一行先包含一个整数 c(c < 1000)，表示数组的 [大小]，接下来c个整数，表示数组中的一个元素。
	输出格式
	共n 行，每行表示一个数组。*/
//#include <bits/stdc++.h>
//using namespace std;
//int main()
//{ 
//		int n;
//		cin >> n;
//		vector<vector<int>>a(n);
//		for (int i = 0; i < n; i++)
//		{
//			int c;
//			cin >> c;
//			a[i].resize(c);
//			for (int j = 0; j< c; j++)
//			{
//				/*int num;
//				cin >> num;*///这样赋值不行
//				cin >> a[i][j];//外循环每次执行一边，内循环都回完整循环完
//			}
//			sort(a[i].begin(), a[i].end());//对每一行进行排序其实就是对每一个一维数组进行排序
//		}
//		sort(a.begin(), a.end());
//		for(const auto&out:a)//错误for (int out:a)
//		{
//			for (const auto& in : out)
//			{
//				cout << in<<" ";
//			}
//			cout << endl;
//		}
//		return 0;
//}
//题目描述
//给定一个字符串 A 和一个字符串 B，求 B 在 A 中的出现次数。A和 B 中的字符均为英语大写字母或小写字母。
//A 中不同位置出现的 B 可重叠。
//输入格式
//输入共两行，分别是字符串A和字符串 B。
//输出格式
//输出一个整数，表示 B 在 A 中的出现次数。
//输入：
//zyzyzyz
//zyz
//输出：
//3
//怎么查找？怎么重叠查找？
//#include <bits/stdc++.h>
//using namespace std;
//int main()
//{
//	string a, b;
//	cin >> a;
//	cin >> b;
//	int count = 0;
//	int sia = a.size();
//	int sib = b.size();
//	int dsi = sia - sib;
//	for (int i = 0; i <= dsi; i++)//在有限的长度内遍历查找
//	{
//		bool match = true; // 标记是否匹配
//		for (int j = 0; j <sib; j++)//这里是小于等于
//		{
//			if (a[i + j] != b[j])
//			{
//				match = false;
//				break;
//			}
//
//		}
//		// 如果匹配成功，计数器加 1
//		if (match)
//		{
//			count++;
//		}
//	}
//		cout << count;
//	return 0;
//}
//#include <bits/stdc++.h>
//using namespace std;
//int main()
//{
//	ios::sync_with_stdio(false); 
//	cin.tie(0);
//	cout.tie(0);//加上后
//	string a;
//	string b;
//	cin >> a;
//	cin >> b;
//	int count = 0;
//		//int t;检查严格
//		size_t t;
//	t = a.find(b);
//	while (t != string::npos)//必须有string
//	{
//		count++;
//		t = a.find(b, t + 1);
//	}
//	cout << count;
//	return 0;
//}
//编写一个程序，先输入一个字符串 str(长度不超过20)，再输入单独的一个字符 ch，
//然后程序会把字符串 str 当中出现的所有的 ch 字符都删掉，从而得到一个新的字符串 str2，然后把这个字符串打印出来。
//输入格式
//输入有两行，第一行是一个字符串(内部可能含空格)，第二行是一个字符。
//输出格式
//经过处理以后的字符串。
//#include <bits/stdc++.h>
//using namespace std;
//int main()
//{
//	/*ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);*/
//	string str;
//	getline(cin, str);
//	char ch;
//	cin >> ch;
//	int t;
//	t = str.find(ch);
//	while (t!=string::npos)
//	{
//		//str.erase(ch);不写1的话整个str都会消失
//		/*str.erase(ch,1);*/
//		str.erase(t, 1);
//		//str.erase(ch, 1) 的用法是错误的。erase 函数的第一个参数应该是一个迭代器或一个位置索引，而不是一个字符。
//		//你应该使用 str.erase(t, 1) 来删除在位置 t 处的字符。
//		//t = str.find(ch, t + 1);//这里不应该加一，因为已经删除了
//		t = str.find(ch);
//	}
//	cout << str;
//	return 0;
//}
//最近，谷歌公司做出了一项决定，由于 black list(黑名单)这个词语不好听，所以需要将它们修改成 block list(屏蔽名单)。
//题目描述
//给定一个仅仅由小写字母组成的字符串 s，请将其中所有的 black 全部替换成 block 。
//输入格式
//单个字符串 : 表示需要替换的字符串 s。
//输出格式
//单个字符串 : 表示将 black 替换成 block 后的字符串
//#include<bits/stdc++.h>
//using namespace std;
//int main()
//{
//	string s, w, t;
//	int p;
//	cin >> s;
//	w = "black";
//	t = "block";
//	p = s.find(w);
//	while (p != string::npos)//也可改成while(p!=-1)
//	{
//		s.replace(p, 5, t);//替换字符
//		p = s.find(w);
//	}
//		cout << s << endl;
//	return 0;
//}
//题目描述
//输入的第一行有一个数字 N 代表接下來有 N 行数字，每一行有若干个的整数(最多 20 个，每行最多 200 个字符)，请你输出每一行数字的和。
//输入格式
//第一行一个整数 N。
//接下来输入 N 行，每行若干个整数。
//输出格式
//输出 N 行，每行一个整数表示。
//阿里巴巴走进了装满宝藏的藏宝洞。藏宝洞里面有 N(N < 100)堆金币，
//	第i堆金币的总重量和总价值分别是mi, vi(1 < mi, vi < 100)。
//	阿里巴巴有一个承重量为 T(T < 1000)的背包，但并没办法将全部的金币都装进去。
//	他想装走尽可能多价值的金币。所有金币都可以随意分割，分割完的金币重量价值比(也就是单位价格)不变。
//	请问阿里巴巴最多可以拿走多少价值的金币 ?
//	输入格式
//	第一行两个整数 N、T。 接下来 N 行，每行两个整数 mi, ui。
//	输出格式
//	一个整数表示答案，输出两位小数。
//分数背包问题贪心算法C++实现????????????????
//#include<bits/stdc++.h>
//	using namespace std;
//int main()
//{
//	int N, mi, vi, T;
//
//
//
//
//	return 0;
//}
//统计输入字符串中每个大写字母出现的次数，并输出出现次数最多的字母。
//如果多个字母出现次数相同且都是最大值，则输出所有这些字母
//#include<bits/stdc++.h>
//using namespace std;
//int main()
//{
//	string big;
//	cin >> big;//ABCCDEE
//	int sun = 0;
//	//统计个数？还要按顺序？需要把他放在数组里？
//	int b[26];
//	int maxx = 0;
//	for (char a:big)//这里字符串要拆成字符
//	{
//		//需要把字符变成有顺序的数字放到数组里面，该怎么表示？
//		int change = a - 'A';
//		//int b[change]++;//不成变量
//		b[change]++;//在排列好的数组中加在对应的第几个位置
//		maxx = max(maxx, b[change]);//找到了最大值在第几个，不对！！！！
//		//这个是找最大值出现的位置
//	}
//	for (int i = 0; i < 26; i++)
//		if (b[i] == maxx) cout << char(i + 'A');
//	//maxx 是用来记录当前找到的最大出现次数，而后面的循环则根据这个最大值输出所有对应的字母。
//	return 0;
//}
//小明对数位中含有 2、0、1、9 的数字很感兴趣(不包括前导 0)，//20
//在1到 40 中这样的数包括 1、2、9、10 至 32、39 和40，共 28 个，他们的和是 574。
//请问，在1到n中，所有这样的数的和是多少 ?
//【输入格式】
//输入一行包含整数 n(1≤ns1e4)
//【输出描述】
//输出一行，包含一个整数，表示满足条件的数的和。
////我还想着对2取余，但是并不行，对10取余确实是个好方法，个位数若取余， 余数会包含所有小于等于本身的数
//枚举n个数字一共 n个
//#include<bits/stdc++.h>
//using namespace std;
//int main() 
//{
//ios::sync_with_stdio(false);
//cin.tie(0);
//cout.tie(0);
//int n; cin >> n;
//int sum = 0;
//for (int i = 1; i <= n; i++)//这里i是从1开始啊，要怎么办？
//	//吐了，以后看见i就把i想象成第几次循环，要不然会迷糊
//{
//	bool flag = false;
//	int  x = i;
//	while (x>0)
//	{//不断的抽丝删减数字，缩小位数
//		if (x % 10 <= 2 || x % 10 == 9)//这里只考虑了一个数字，应该考虑多个的
//		{
//			flag = true;
//			//sum = sum + x;//这里为什么不能直接加呢？
//			//但是在这里直接加会遗漏掉如果可能存在的三个数字例如127删减后会符合条件，但这里如果着急加的话，结果就会少了
//			//所以，从这里吸取一个教训，就是凡是计数和，都应该放在最后加和，因为有可能会有遗漏情况
//			//bool flag = ture;//for里设置标志if来判断控制!!!!!!
//			break;//直接跳出循环，直接加到和里
//			//设置bool变量 ，控制逻辑和条件判断
//		}
//		x = x / 10;//else??/*else */x=x/10;//如果直接不满足，跳回去继续检索数字
//	}
//	if (flag==true)
//	{
//		sum = sum + i;//对，这里加x的话x已经缩小位数了，应该加i
//	}
//}
//cout << sum;
//return 0;
//}
//题目描述
//给你一个正整数 N，请找出所有满足如下条件的三个整数(A, B, C)的数量:
//A < B < C
//ABC < N
//输入格式
//行一个整数 N。
//	输出格式
//	输出一个整数，表示答案。
//	样例
//	输入数据 4
//	输出数据 5
//解释：
//满足条件的三元组是:(1, 1, 1), (1, 1, 2), (1, 1, 3), (1, 1, 4), (1, 2, 2)。
//外星人对于连续的若干个相同的子串X会压缩为[DX]的形式(D 是一个整数且1 < D < 99)，
//	比如说字符串 CBCBCBCB 就压缩为[4CB]或者[2[2CB]]，类似于后面这种压缩之后再压缩的称为二重压缩。
//	如果是[2[2[2CB]]]则是三重的。现在我们给你外星人发送的密码，请你对其进行解压缩。
//	输入格式
//	输入一行，一个字符串，表示外星人发送的密码。
//	输出格式
//	输出一行，一个字符串，表示解压缩后的结果。
//	输入:
//	AC[3FUN]
//	输出: 
//	
//给定一个按照升序排列的长度为 n 的整数数组，以及 q 个查询。
//对于每个查询，返回一个元素k的起始位置和终止位置(位置从 0 开始计数)如果数组中不存在该元素，则返回 - 1 - 1。
//输入格式
//第一行包含整数 n 和 q，表示数组长度和询问个数。第二行包含 n 个整数(均在1~10000 范围内)，表示完整数组。
//接下来q行，每行包含一个整数 k，表示一个询问元素,
//输出格式
//共q行，每行包含两个整数，表示所求元素的起始位置和终止位置如果数组中不存在该元素，则返回 - 1 - 1。
//输入样例 :
//6 3
//1 2 2 3 3 4
//3
//4
//5
//输出样例 :
//3 4
//5 5
//- 1 - 1
//数据范围
//1 ≤n ≤ 100000
//1 ≤q≤ 10000
//1 ≤k < 10000
//#include <bits/stdc++.h>
////这个我加了#include <iostream> 万能头有了就不用加了？
//using namespace std;
//int main(){
//
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//int n, q;
////要把n个整数储存在数组中，所以需要根据数据范围开一个数组
////const int N[100010];
////const int N=[100010];
////这里是定义，为了个给数组赋值直接使用N
//const int N = 100010;
////int arr = [N];错误，
//int arr[N] = {0};
//cin >> n >> q;
//for (int i = 0; i < n; i++)
//{
//	cin >> arr[i];//每次循环输入一个数，并储存到数组中i的位置？
//}
////想检查一下看看我的想法是否正确？
////for (int a : arr)
////{
////	cout << a;
////}//这个会遍历整个数组，不可取
////for (int i = 0; i < n; i++) {
////	cout << arr[i] << " ";
////}//这个可以，检查完毕！！！
//
////现在需要去查看小于q的个数的查询，使用for也可以
//for (int i = 0; i <= q; i++)
//{
//	/*cin>>*/////这里需要重新定义输入！
//	int x;
//	cin >> x;//
//	cout << endl;
//}
//
//
//	return 0;
//}
//#include <bits/stdc++.h>
//using namespace std;
//
//const int N = 100010;
//int arr[N];
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//    cout.tie(0);
//    
//    int n, q;
//    cin >> n >> q;
//    for(int i = 0; i < n; i++) cin >> arr[i];
//    
//    while(q--) { // 处理q次查询
//        int x;
//        cin >> x;
//        
//        // 找起始位置（第一个>=x的位置）
//        int l = 0, r = n; // 注意右边界是n，而不是n-1
//        while(l < r) {
//            int mid = (l + r) >> 1;
//            if(arr[mid] >= x) r = mid;
//            else l = mid + 1;
//        }
//        int start = l;
//        
//        // 找终止位置（最后一个<=x的位置）
//        l = 0, r = n;
//        while(l < r) {
//            int mid = (l + r) >> 1;
//            if(arr[mid] > x) r = mid;
//            else l = mid + 1;
//        }
//        int end = r - 1;
//        
//        // 验证结果有效性
//        if(start > end) {
//            cout << "-1 -1" << endl;
//        } else {
//            cout << start << " " << end << endl;
//        }
//    }
//    return 0;
//}
//递归 
//累加
//f（4）
//#include <bits/stdc++.h>
//using namespace std;
//	/*if (n == 0)
//	{
//		return 0;
//	}
//	if (n==1)
//	{
//		return 1;
//	}
//	return f(n) + f(n - 1);*/
//	// 计算1+2+...+n的递归函数
//int f(int n) 
//	{
//		if (n == 0) return 0;
//		return n + f(n - 1); // 直接使用n的当前值，而非递归调用
//	}
//int main()
//{
//	//在上面定义了形参num，所以下面就不需要定义了，直接传参数的数值就行
//	/*int res = f(num);*/
//	int res = f(4);
//	cout << res;
//	return 0;
//}
//求阶乘
//f（4）4！=4*3*2*1;
//#include <bits/stdc++.h>
//using namespace std;
//int f(int n)
//{
//	if (n==0||n==1)
//	{
//		return 1;
//	}
//	return n * f(n - 1);
//}
//int main()
//{
//	int sum = 0;
//	int res = f(10);
//	sum = sum + res;
//	cout << sum;
//	return 0;
//}
//求数组当中的最大数，拆分思想不断地二分
//#include<bits/stdc++.h>
//using namespace std;
//int find(int arr[], int l, int r)
//{
//	int mid = (l + r) / 2;
//	if (l == r)
//	{
//		return arr[l];
//	}
//	//return max(find(l))
//	return max(find(arr, l, mid), find(arr, mid + 1, r));
//	}
//int main()
//{
//	/*comst int arr*/
//	const int N = 100;
//	int arr[N];
//	int n;
//	cin >> n;
//	for (int i=0;i<n;i++)
//	{
//		cin>>arr[i];
//	}
//	cout << n << endl;
//	/*int len = arr.size();*/
//	//接下来我需要写一个找最大值的函数
//	/*int a=size(arr);*///kao,n就是数组的长度
//	int maxx = find(arr, 0, n- 1);//传参，看看函数需要什么参数才能实现功能，
//		//那个二分的教程中他并没有传数组的长度上去，而是把整个数组传了上去，然后再函数中完成二分的定义
//		//但是我在这个查找中需要知道边界值来确定l和r的位置，所以有什么区别呢？
//	cout << maxx;
//	return 0;
//}
//一次可以上一个或两个台阶，一共n个台阶，一共有多少种方法
//f(3)1 2. 2 1. 1 1 1,三种
//f（4）1111、121、112、211
//是的，是一种树形结构，下面为1||2，拆分为两个过程
//这里没有思考明白，他转换成了还剩几个，用末尾的结果来推回去拆分的所为了达到最终结果所经历的过程
//			还剩n
//拆分为 还剩n-1    还剩n-2
//		树形结构
//#include <bits/stdc++.h>
//using namespace std;
//int f(int num)
//
//{
//	if (num==0||num==1)
//	{
//		return 1;
//	}
//	return f(num - 1) + f(num - 2);
//}
//int main()
//{
//	ios::sync_with_stdio(false);
//		cin.tie(0);
//		cout.tie(0);
//		int n;
//		cin >> n;
//		int res=f(n);
//		//传参，他需要什么参数才能实现分治回溯？只需要几节台阶吗？
//		cout << res;
//	return 0;
//}
//汉诺塔，三根柱子和n个盘子，这些圆盘要从一根柱子移动到另一根柱子。
// 移动圆盘时必须遵循两个规则：一次只能移动一个圆盘，且在移动过程中，较大的圆盘不能放在较小的圆盘上面。
//      n
//共n-1个小盘和第n个大盘
//#include <bits/stdc++.h>
//using namespace std;
//void  move(int n ,char a,char b)
//{
//	cout << "Move" << n << "from" << a << "to" << b<<endl;
//}
//void f(int n, char a, char b, char c)
//{
//	if (n==0)
//	{
//		return;
//	}
//	//过程
//	//先将n-1个盘子从a移动到c
//	f(n-1, a, c, b);//对的，我还想使用move直接从a移动到b但是他还是需要排序，中间排大小的过程需要借助b
//	//移动第n个盘子
//	move(n, a, b);
//	//再把n-1个盘子从c移动到b
//	f(n - 1, c, b, a);
//	return;
//}
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//	int n;
//	cin >> n;
//	//a为起始，b为目标，c为辅助
//	/*int res = f(n, a, b, c);
//	cout << res;*/
//	f(n, 'A', 'B', 'C'); // 注意这里ABC需要初始化
//	// cout << res; 这行应该删除
//	return 0;
//}
//dfs全排列
//n个数的全排列
//#include <bits/stdc++.h>
//using namespace std;
//int a[50];
//int b[7];
//int n;
//void dfs(int step)
//{
//	if (step ==n+1) {
//		for (int i = 1; i <= n; i++)
//		{
//			cout << a[i] << "";
//			/*cout << endl;
//			return;*/
//		}
//		cout << endl;
//		return;
//	}
//	//这里忘了for//if (b[i]==0)//
//		for (int i = 1; i <= n; i++)
//		{
//			if (b[i]==0)
//			{
//				a[step] = i;//将当前的数字 i 放入数组 a 的第 step 位置.
//				//vector<int> a(n);
//				//cout << "请输入数组的元素：";
//				//for (int i = 0; i < n; i++) {
//				//	cin >> a[i];
//				//}
//
//				//// 对数组进行排序
//				//sort(a.begin(), a.end());sort排序
//				b[i] = 1;
//				/*step + 1;*/
//				dfs(step + 1);
//				b[i] = 0;
//			}
//		}
//	}
//int main()
//{
//	cin >> n;
//	dfs(1);
//	return 0;
//}
//好数
//一个整数如果按从低位到高位的顺序，奇数位(个位、百位、万位..)上的数字是奇数，
// 偶数位(十位、干位、十万位..)上的数字是偶数，我们就称之为“好数”。
//给定一个正整数 N，请计算从 1到 N 一共有多少个好数。
//#include<bits/stdc++.h>
//using namespace std;
//int N; 
//int check(int num)
//{
////设置指针
//	int z_point = 1;
//	//从第一位数字开始判断
//	while (num != 0)
//	{
//		int onen = num% 10;//突然想起来可以使用无条件的while循环来解决
//		if (z_point%2!=0)//奇数//考虑了相反的方向,是不是正向就不需要考虑了？
//		{
//
//			if (onen % 2 == 0) return 0;
//		}
//		else
//		{
//		if (onen % 2 != 0)return 0;
//		}
//		z_point++;
//		num/= 10;
//		//没有继续下一位			
//	}
//	//return num;
//	return 1;
//}
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//	cin >> N;
//	for (int i = 1; i <= N; i++)
//	{
//		/*check(N);
//		cout <<check<<"";*///不能直接输出函数
//		/*int result = check(i);*/
//		/*cout << result;*/
//		int result = check(i);
//		if (result == 1) cout << i << " ";
//		//else cout  << " ";// 只输出符合要求的数字
//		// 不加else的话会直接忽略掉，只会输出符合情况的数字
//		//聪明！！！！
//	}
//	return 0;
//}
/*
问题描述
小蓝特别喜欢偶数，当他看到字符串时，他总数要检査一下是不是每种字符都是出现偶数次。
给定一个字符串，请帮助小蓝检査一下该字符串是否满足要求,
输入描述
输入一行包含一个字符串，由小写英文字母组成。（改一下呗，字符串混合，就是大写小写数字都有就算个数）
输出描述
如果字符串中的每种字符都是出现偶数次，输出大写英文单词 YES，否则输出大写英文单词 NO。*/
//#include<bits/stdc++.h>
//using namespace std;
////int A = { 0 };
////正确声明数组：
////int A[26] = { 0 }; 
////声明了一个包含26个整数的数组，并初始化为全0。这样可以为每个小写字母（'a'到'z'）分配一个索引（0到25），统计它们在字符串中的出现次数。
//int A[27] = { 0 };
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//	string a;
//	cin >> a;
//	//写一个判断次数的函数
//	//先把字符转换成数字才能统计次数
//	//或者转换成数组中的索引来计算次数也可以的！！
//	//int size = a.length();
//	//for (int i=0;i<size;i++)
//	//{
//	//	//A[i]=//那我这样只能一个一个来判断啊？太麻烦了？
//	//	//这里！！A[a-'a']++;	//o，对对对，他每次遍历每次都会给数组储存一次值
//	//// 使用a[i]来获取字符串中的单个字符，并计算其相对于'a'的偏移量
//	//	A[a[i] - 'a']++;
//	//}
//	//如果只遍历的情况下，但是我这个改值了，就不能使用const了
//	for (auto& new_a : a)//这个也不用获取长度了，直接就是一个遍历
//	{
//		//A[new_a- 'a']++;为什么报错？没有正确输入数组类型
//		// 数组声明错误：原代码中 int A = { 0 }; 错误地将 A 声明为单个整型变量而非数组。
//		// 这导致后续试图用 A[new_a - 'a'] 访问数组元素时出现语法错误，因为 A 并非数组类型。
//		A[new_a - 'a']++;//终于对了，暴露好多！！
//	}
//	for (int i = 0; i < 26; ++i) {
//		if (A[i] % 2 != 0) {//想明白了为什么要使用反例，因为会更快，输出不对直接结束了，要不然一直对一直要查看
//			cout << "NO" << endl;
//			//对，这里不符合要立即返回return 0
//			return 0;
//		}
//		/*cout << "YES";*///对，他要检查所有的才最终能输出yes
//	}
//	cout << "YES";
//	return 0;
//}
//小蓝认为如果一个数含有偶数个数位，并且前面一半的数位之和等于后面一半的数位之和，则这个数是他的幸运数字。
//例如 2314是一个幸运数字, 因为它有4个数位, 并且2 + 3 = 1 + 4。现在请你帮他计算从1至100000000 之间共有多少个不同的幸运数字。
//#include<bits/stdc++.h>
//using namespace std;
//int sum1, sum2, c_count;
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//	vector<int>a;
//	for (int i = 1; i <= 100000000; i++)
//	{
//		if (i % 2 == 0)
//		{
//			//cin >> num[i];//数组不好求长度，转换成vector
//			//int numge = i % 10;//含有偶数个各位数理解错了
//			//if (numge % 2 != 0)
//			a.push_back(i);
//			/*if ()
//			{
//
//			}*///if应该提前，尽早确定不是偶数就不算了
//		}
//	}
//	//int cap=a.size();//这里不能转换吗？
//	for(int i=1;i<= a.size();i++)
//	{
//		int mid = i / 2;
//		for (int j = 0; j < mid; j++)
//		{
//			sum1 += j;
//		}
//		for (int k = mid; k < a.size(); k++)
//		{
//			sum2 += k;
//		}
//		if (sum1 == sum2)
//			c_count++;
//	}
//	cout << c_count;
//	return 0;
//}
//#include<bits/stdc++.h>
//using namespace std;
//
//int main()
//{
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//    cout.tie(0);
//
//    int count = 0;
//    for (int i = 1; i <= 100000000; i++)
//    {
//        string numStr = to_string(i);
//        int len = numStr.length();
//        if (len % 2 == 0) // 检查数位是否为偶数
//        {
//            int mid = len / 2;
//            int sum1 = 0, sum2 = 0;
//            for (int j = 0; j < mid; j++)
//            {
//                sum1 += numStr[j] - '0'; // 计算前半部分数位之和
//            }
//            for (int j = mid; j < len; j++)
//            {
//                sum2 += numStr[j] - '0'; // 计算后半部分数位之和
//            }
//            if (sum1 == sum2)
//            {
//                count++;
//            }
//        }
//    }
//    cout << count; // 输出幸运数字的数量
//
//    return 0;
//}
//#include <bits/stdc++.h>
//#define endl '\n'
//using namespace std;
//
//int days[] = { -1, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
//int stroke[] = { 13, 1, 2, 3, 5, 4, 4, 2, 2, 2 };
//
//bool check(int x)//输入参数，用8位整数表示的日期（格式：YYYYMMDD）
//{
//	int y = x / 10000;//从x中提取的年份（YYYY部分）
//	int m = x % 10000 / 100;//从x中提取的月份（MM部分）
//	int d = x % 100;//从x中提取的日期（DD部分）
//	//取余就代表要几位数吗
//	if (!m || m > 12 || !d)// 检查月份和日期是否为0或越界
//	{
//		return false;
//	}/*!m：月份为0无效
//		m > 12：月份超过12无效
//		!d：日期为0无效
//		整体：排除非法月份和零值日期*/
//	if (m != 2)
//	{
//		if (d > days[m])
//		{
//			return false;
//			//当月份非二月时，检查日期是否超过该月最大天数（如3月超过31天则非法）
//		}
//	}
//	else
//	{
//		int leap = (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
//		if (d > 28 + leap)
//		{
//			return false;
//			//2月天数通过28 + leap动态计算，其中leap由闰年判断得出（闰年 = 1时二月29天）
//		}
//	}
//	return true;
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(false);
//	std::cin.tie(nullptr);
//	int ans = 0;
//	for (int i = 20000101; i <= 20240413; i++)
//	{
//		if (check(i))
//		{
//			int tmp = i, cnt = 0;
//			while (tmp)
//			{
//				cnt += stroke[tmp % 10];
//				tmp /= 10;
//			}
//			if (cnt > 50)
//			{
//				ans++;
//			}
//		}
//	}
//	cout << ans << endl;
//	return 0;
//}
//#include <bits/stdc++.h>
//#define endl '\n'
//using namespace std;
//
//// 月份天数数组（0索引占位，1-12对应各月份）
//int days[] = { -1, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
//
//// 判断日期是否有效
//bool check(int date) {
//	int y = date / 10000; // 年份
//	int m = (date % 10000) / 100; // 月份
//	int d = date % 100; // 日期
//
//	// 检查月份和日期是否合法
//	if (!m || m > 12 || !d) {
//		return false;
//	}
//
//	// 检查是否是闰年
//	bool leap = (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
//	if (m == 2) { // 2月需要考虑闰年
//		if (d > 28 + leap) {
//			return false;
//		}
//	}
//	else {
//		if (d > days[m]) {
//			return false;
//		}
//	}
//
//	return true;
//}
//
//// 计算日期加上指定天数后的结果
//int addDays(int date, int daysToAdd) {
//	int y = date / 10000; // 年份
//	int m = (date % 10000) / 100; // 月份
//	int d = date % 100; // 日期
//
//	// 循环增加天数
//	for (int i = 0; i < daysToAdd; ++i) {
//		// 增加一天
//		d += 1;
//
//		// 检查是否需要进位到下一个月
//		bool leap = (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
//		if (m == 2) { // 2月需要考虑闰年
//			if (d > 28 + leap) {
//				d = 1; // 进入下一个月
//				m += 1;
//			}
//		}
//		else {
//			if (d > days[m]) {
//				d = 1; // 进入下一个月
//				m += 1;
//			}
//		}
//
//		// 检查是否需要进位到下一年
//		if (m > 12) {
//			m = 1; // 进入下一年
//			y += 1;
//		}
//	}
//
//	// 返回新的日期
//	return y * 10000 + m * 100 + d;
//}
//
//int main() {
//	std::ios::sync_with_stdio(false);
//	std::cin.tie(nullptr);
//
//	// 初始日期：2014年11月9日
//	int initialDate = 20141109;
//	// 加上的天数
//	int daysToAdd = 1000;
//
//	// 计算最终日期
//	int finalDate = addDays(initialDate, daysToAdd);
//
//	// 输出结果
//	cout << finalDate / 10000 << "-" << (finalDate % 10000) / 100 << "-" << finalDate % 100 << endl;
//
//	return 0;
//}
//九进制正整数(2022), 转换成十进制等于多少 ?
//#include <bits/stdc++.h>
//using namespace std;
//string N;
//int check(int k,string s)
//{
//	int ans = 0;
//	for (int i = 0; i < s.size(); i++)
//	{
//
//	}
//}
//int main()
//{
//	
//	cin >> N;
//	if (check(9,N))
//	{
//		cout << ans;
//	}
//	
//
//	return 0;
//}
//int calc(char c) {
//	if (c >= '9') {
//		return 10 + c - 'A';
//	}
//	return c - '0';
//}
//int change(int k, string s) {
//	int ans = 0;
//	for (int i = 0; i < s.size(); i++) {
//		ans = ans * k + calc(s[i]);
//	}
//	return ans;
//}