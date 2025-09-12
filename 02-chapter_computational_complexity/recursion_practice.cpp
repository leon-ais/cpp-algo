/**
 * File: recursion_practice.cpp
 * Created Time: 2025-08-25
 * Author: leon-ais (leon_ais@qq.com)
 * 
 * 练习：请根据注释完成以下函数的实现
 */

#include "../utils/common.h"

/**
 * 递归
 * 功能：计算从1到n的累加和
 * 参数：n - 累加的上限值
 * 返回：累加和结果
 */
int recur(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 设置终止条件（递归基）
    // 2. 递：递归调用
    // 3. 归：返回结果
    if (n == 1) {
        return 1;
    }
    int sub = recur(n - 1);
    return n + sub;
}

/**
 * 使用迭代模拟递归
 * 功能：使用循环和栈模拟递归计算从1到n的累加和
 * 参数：n - 累加的上限值
 * 返回：累加和结果
 */
int forLoopRecur(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 使用一个显式的栈来模拟系统调用栈
    // 2. 通过入栈操作模拟"递"的过程
    // 3. 通过出栈操作模拟"归"的过程
    
    return 0; // 请修改返回值
}

/**
 * 尾递归
 * 功能：使用尾递归计算从1到n的累加和
 * 参数：n - 累加的上限值，res - 当前累加和
 * 返回：累加和结果
 */
int tailRecur(int n, int res) {
    // 请在此处完成代码
    // 提示：
    // 1. 设置终止条件
    // 2. 使用尾递归调用（将计算结果作为参数传递给下一次递归调用）
    
    return 0; // 请修改返回值
}

/**
 * 斐波那契数列：递归
 * 功能：计算斐波那契数列的第n项
 * 参数：n - 项数（从1开始）
 * 返回：斐波那契数列的第n项值
 * 说明：f(1)=0, f(2)=1, f(n)=f(n-1)+f(n-2) 当n>2
 */
int fib(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 设置终止条件 f(1) = 0, f(2) = 1
    // 2. 递归调用 f(n) = f(n-1) + f(n-2)
    
    return 0; // 请修改返回值
}

/* Driver Code */
int main() {
    int n = 5;
    int res;

    res = recur(n);
    cout << "\n递归函数的求和结果 res = " << res << endl;

    res = forLoopRecur(n);
    cout << "\n使用迭代模拟递归求和结果 res = " << res << endl;

    res = tailRecur(n, 0);
    cout << "\n尾递归函数的求和结果 res = " << res << endl;

    res = fib(n);
    cout << "\n斐波那契数列的第 " << n << " 项为 " << res << endl;

    return 0;
}