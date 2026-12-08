#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    // 题目要求第一行先输出"方案总数"，再输出所有方案。
    // 所以不能边枚举边输出，必须先把命中的方案存起来，数完再统一打印。
    vector<vector<int>> sols;

    // 10 个配料，每个取值 1~3，互不约束 => 10 层循环，每层 3 种选择。
    // 外层 a1 变化最慢、内层 a10 变化最快，产生的顺序天然就是字典序。
    for (int a1 = 1; a1 <= 3; a1++)
    for (int a2 = 1; a2 <= 3; a2++)
    for (int a3 = 1; a3 <= 3; a3++)
    for (int a4 = 1; a4 <= 3; a4++)
    for (int a5 = 1; a5 <= 3; a5++)
    for (int a6 = 1; a6 <= 3; a6++)
    for (int a7 = 1; a7 <= 3; a7++)
    for (int a8 = 1; a8 <= 3; a8++)
    for (int a9 = 1; a9 <= 3; a9++)
    for (int a10 = 1; a10 <= 3; a10++) {
        int sum = a1 + a2 + a3 + a4 + a5 + a6 + a7 + a8 + a9 + a10;
        if (sum == n) {
            sols.push_back({a1, a2, a3, a4, a5, a6, a7, a8, a9, a10});
        }
    }

    // 第一行：方案总数
    cout << sols.size() << endl;

    // 之后每行一个方案，10 个数用空格隔开（最后一个数后面不留空格）
    for (const auto &s : sols) {
        for (int i = 0; i < 10; i++) {
            cout << s[i];
            if (i < 9) cout << " ";
        }
        cout << endl;
    }

    return 0;
}
