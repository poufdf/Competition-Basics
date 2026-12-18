#define _CRT_SECURE_NO_WARNINGS
//https://www.luogu.com.cn/problem/P1056
#include<iostream>
#include<algorithm>

using namespace std;

const int N = 1010;
//用结构体封装通道位置和这个通道能分开的同学个数
struct node
{
	int index;//通道位置
	int count;//分开的同学个数
}row[N],col[N];

//按分开的同学个数降序排序
bool cmp1(node& x, node& y)
{
	return x.count > y.count;
}
//按通道位置大小升序排序
bool cmp2(node& x, node& y)
{
	return x.index < y.index;
}


int main()
{
	int m, n, k, l, d;
	cin >> m >> n >> k >> l >> d;
	//把通道位置和数组下标位置对应起来
	for (int i = 1; i <= m; i++)
	{
		row[i].index = i;
	}
	for (int i = 1; i <= n; i++)
	{
		col[i].index = i;
	}
	while (d--)
	{
		//读入一个数据处理一个数据
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		if (x1 == x2)
		{
			col[min(y1, y2)].count++;
		}
		else
		{
			row[min(x1, x2)].count++;
		}
	}
	//先按影响的同学个数降序排序
	sort(row + 1, row + 1 + m, cmp1);
	sort(col + 1, col + 1 + n, cmp1);
	//再按通道位置的大小升序排序
	sort(row + 1, row + 1 + k, cmp2);
	sort(col + 1, col + 1 + l, cmp2);
	//输出前k个
	for (int i = 1; i <= k; i++)
	{
		cout << row[i].index << ' ';
	}
	cout << endl;
	//输出前l个
	for (int i = 1; i <= l; i++)
	{
		cout << col[i].index << ' ';
	}

	return 0;
}


//做这道题的时候感觉什么被打通了，一瞬间就写出来了
// 自己第一次做的解法
//#include<iostream>
//#include<vector>
//#include<map>
//#include<algorithm>
//
//using namespace std;
//
//int main()
//{
//	int m, n, k, l, d;
//	cin >> m >> n >> k >> l >> d;
//	vector<int> vr;
//	vector<int> vl;
//	//key->通道位置，value->这个通道可以分开多少对同学
//	map<int, int> mr;
//	map<int, int> ml;
//	//key->这个通道可以分开多少对同学,value->通道位置
//	//因为一个key可以对应多个value,所以用multimap
//	multimap<int, int> mr2;
//	multimap<int, int> ml2;
//	while (d--)
//	{
//		int x1, y1, x2, y2;
//		cin >> x1 >> y1 >> x2 >> y2;
//		//写入一个同学计算哪一个通道可以将他们分开，对应通道可以分开的同学数+1
//		if (abs(x1 - x2) == 1)
//		{
//			int x = min(x1, x2);
//			mr[x]++;
//		}
//		if (abs(y1 - y2) == 1)
//		{
//			int y = min(y1, y2);
//			ml[y]++;
//		}
//	}
//	//因为要按一个通道可以分开的同学数降序排列，所以mr,ml的key,value要交换
//	//把mr的key,value交换
//	map<int, int>::iterator itr2 = mr.begin();
//	while (itr2 != mr.end())
//	{
//		mr2.insert({ itr2->second,itr2->first });
//		itr2++;
//	}
//	map<int, int>::iterator itl2 = ml.begin();
//	while (itl2 != ml.end())
//	{
//		ml2.insert({ itl2->second,itl2->first });
//		itl2++;
//	}
//	//分开同学最多的前k个通道放进数组
//	multimap<int, int>::reverse_iterator itr = mr2.rbegin();
//	int r = k;
//	while (itr != mr2.rend())
//	{
//		if (r == 0)
//		{
//			break;
//		}
//		int ret = itr->second;
//		vr.push_back(ret);
//		r--;
//		itr++;
//	}
//	multimap<int, int>::reverse_iterator itl = ml2.rbegin();
//	int ll = l;
//	while (itl != ml2.rend())
//	{
//		if (ll == 0)
//		{
//			break;
//		}
//		int ret = itl->second;
//		vl.push_back(ret);
//		ll--;
//		itl++;
//	}
//	//通道位置要从小到大排序
//	sort(vr.begin(), vr.end());
//	sort(vl.begin(), vl.end());
//	for (int i = 0; i < vr.size(); i++)
//	{
//		cout << vr[i] << ' ';
//	}
//	cout << endl;
//	for (int i = 0; i < vl.size(); i++)
//	{
//		cout << vl[i] << ' ';
//	}
//
//	return 0;
//}