/**
 * File: iteration.cpp
 * Created Time: 2025-08-25
 * Author: leon-ais (leon_ais@qq.com)
 */

#include "../utils/common.h"

/**
 * for_each 循环
 * 功能：计算从1到n的累加和
 * 参数：n - 累加的上限值
 * 返回：累加和结果
 */
int forEachLoop(int n) {
    vector<int> nums(n, 0);
    std::iota(nums.begin(), nums.end(), 1); // 填充数组，从1开始递增
    // printVector(nums);
    int res = 0;
    for_each(nums.begin(), nums.end(), [&res](int num) {
        res += num;
    }); // 遍历数组，将每个元素累加到res中，使用&捕获
    return res;
}

/**
 * 标准库 accumulate 函数
 * 功能：计算从1到n的累加和
 * 参数：n - 累加的上限值
 * 返回：累加和结果
 */
int accumulateSTL(int n) {
    vector<int> nums(n, 0);
    std::iota(nums.begin(), nums.end(), 1);
    int res = std::accumulate(nums.begin(), nums.end(), 0);
    return res;
}

/* for 循环 */
int forLoop(int n) {
    int res = 0;
    // 循环求和 1, 2, ..., n-1, n
    for (int i = 1; i <= n; ++i) {
        res += i;
    }
    return res;
}

/* while 循环 */
int whileLoop(int n) {
    int res = 0;
    int i = 1; // 初始化条件变量
    // 循环求和 1, 2, ..., n-1, n
    while (i <= n) {
        res += i;
        i++; // 更新条件变量
    }
    return res;
}

/* while 循环（两次更新） */
int whileLoopII(int n) {
    int res = 0;
    int i = 1; // 初始化条件变量
    // 循环求和 1, 4, 10, ...
    while (i <= n) {
        res += i;
        // 更新条件变量
        i++;
        i *= 2;
    }
    return res;
}

/* 双层 for 循环 */
string nestedForLoop(int n) {
    ostringstream res;
    // 循环 i = 1, 2, ..., n-1, n
    for (int i = 1; i <= n; ++i) {
        // 循环 j = 1, 2, ..., n-1, n
        for (int j = 1; j <= n; ++j) {
            res << "(" << i << ", " << j << "), ";
        }
        res << endl;
    }
    return res.str();
}

/* Driver Code */
int main() {
    int n = 5;
    int res;

    res = forEachLoop(n);
    cout << "\nforEach 循环的遍历结果 res = " << res << endl;

    res = accumulateSTL(n);
    cout << "\n标准库 accumulate 函数的求和结果 res = " << res << endl;

    res = forLoop(n);
    cout << "\nfor 循环的求和结果 res = " << res << endl;

    res = whileLoop(n);
    cout << "\nwhile 循环的求和结果 res = " << res << endl;

    res = whileLoopII(n);
    cout << "\nwhile 循环（两次更新）求和结果 res = " << res << endl;

    string resStr = nestedForLoop(n);
    cout << "\n双层 for 循环的遍历结果 \n" << resStr << endl;

    return 0;
}
