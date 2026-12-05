#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// 选手信息：报名号 id + 笔试成绩 score
struct Students {
    int id;
    int score;
};

// 比较函数一：按分数从高到低排。
// sort 要求比较器是“严格弱序”：只有 a 确实应该排在 b 前面时才返回 true；
// 分数相等时必须返回 false（不能写 >=，否则会破坏严格弱序）。
bool score_cmp(const Students& a, const Students& b) {
    return a.score > b.score;
}

// 比较函数二：最终的双关键字排序。
// 规则：分数高的在前；分数相同时，报名号小的在前。
// 这把你原来的两个比较函数合并成一个完整比较器：
// 同分由本函数比较报名号，不同分则调用 score_cmp 比较分数。
bool cmp(const Students& a, const Students& b) {
    if (a.score == b.score) return a.id < b.id;
    return score_cmp(a, b);
}

int main() {
    int n, m;   // n = 报名人数，m = 计划录取人数
    cin >> n >> m;

    vector<Students> a(n);   // 保存全部选手
    for (int i = 0; i < n; ++i) {
        cin >> a[i].id >> a[i].score;
    }

    // 一次排序即可：分数降序，同分按报名号升序。
    // 原代码先按分数排、再按一个不完整的 cmp 排，sort 不稳定，会把顺序打乱。
    sort(a.begin(), a.end(), cmp);

    // 面试分数线 = 排名第 m*150%（向下取整）那名选手的分数。
    // 用整数运算 m*3/2，避免 1.5 的浮点误差；数据保证该排名不超过 n。
    int rank = m * 3 / 2;
    int final_score = a[rank - 1].score;   // 数组下标从 0 开始，所以减 1

    // 统计所有“分数不低于分数线”的人数，即实际进入面试的人数。
    // 因为数组已按分数降序排好，这些选手正好排在数组最前面。
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i].score >= final_score) ++sum;
    }

    // 第一行输出：分数线 + 实际进入面试的人数
    cout << final_score << ' ' << sum << endl;
    // 接下来每行输出一位进入面试的选手：报名号、空格、笔试成绩
    for (int i = 0; i < sum; ++i) {
        cout << a[i].id << ' ' << a[i].score << endl;
    }
    return 0;
}