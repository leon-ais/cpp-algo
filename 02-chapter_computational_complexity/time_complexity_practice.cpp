/**
 * File: time_complexity_practice.cpp
 * Created Time: 2025-08-25
 * Author: leon-ais (leon_ais@qq.com)
 * 
 * 练习：请根据注释完成以下函数的实现
 */

#include "../utils/common.h"

/**
 * 常数阶 O(1)
 * 功能：执行固定次数的操作
 * 参数：n - 输入大小（在本函数中不影响操作次数）
 * 返回：操作计数
 */
int constant(int n) {
    // 请在此处完成代码
    // 提示：执行固定次数的操作，与输入大小n无关
    
    return 0; // 请修改返回值
}

/**
 * 线性阶 O(n)
 * 功能：执行与输入大小n成正比的操作次数
 * 参数：n - 输入大小
 * 返回：操作计数
 */
int linear(int n) {
    // 请在此处完成代码
    // 提示：使用一个循环，循环次数与n成正比
    
    return 0; // 请修改返回值
}

/**
 * 线性阶（遍历数组）O(n)
 * 功能：遍历数组并计数
 * 参数：nums - 输入数组
 * 返回：操作计数
 */
int arrayTraversal(vector<int> &nums) {
    // 请在此处完成代码
    // 提示：遍历数组，操作次数与数组长度成正比
    
    return 0; // 请修改返回值
}

/**
 * 平方阶 O(n²)
 * 功能：执行与输入大小n的平方成正比的操作次数
 * 参数：n - 输入大小
 * 返回：操作计数
 */
int quadratic(int n) {
    // 请在此处完成代码
    // 提示：使用嵌套循环，外层和内层循环次数都与n成正比
    
    return 0; // 请修改返回值
}

/**
 * 平方阶（冒泡排序）O(n²)
 * 功能：使用冒泡排序算法对数组进行排序
 * 参数：nums - 待排序数组
 * 返回：操作计数
 */
int bubbleSort(vector<int> &nums) {
    // 请在此处完成代码
    // 提示：
    // 1. 外循环：未排序区间为 [0, i]
    // 2. 内循环：将未排序区间 [0, i] 中的最大元素交换至该区间的最右端
    // 3. 统计交换操作的次数
    
    return 0; // 请修改返回值
}

/**
 * 指数阶（循环实现）O(2^n)
 * 功能：执行与2^n成正比的操作次数
 * 参数：n - 输入大小
 * 返回：操作计数
 */
int exponential(int n) {
    // 请在此处完成代码
    // 提示：模拟细胞分裂，每轮一分为二，形成数列 1, 2, 4, 8, ..., 2^(n-1)
    
    return 0; // 请修改返回值
}

/**
 * 指数阶（递归实现）O(2^n)
 * 功能：通过递归实现指数级增长的操作次数
 * 参数：n - 递归深度
 * 返回：操作计数
 */
int expRecur(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 设置递归基（终止条件）
    // 2. 在每层递归中调用两次自身函数
    
    return 0; // 请修改返回值
}

/**
 * 对数阶（循环实现）O(log n)
 * 功能：执行与log n成正比的操作次数
 * 参数：n - 输入大小
 * 返回：操作计数
 */
int logarithmic(int n) {
    // 请在此处完成代码
    // 提示：每轮将问题规模缩小一半，直到达到基本情况
    
    return 0; // 请修改返回值
}

/**
 * 对数阶（递归实现）O(log n)
 * 功能：通过递归实现对数级增长的操作次数
 * 参数：n - 递归深度
 * 返回：操作计数
 */
int logRecur(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 设置递归基（终止条件）
    // 2. 每次递归将问题规模缩小一半
    
    return 0; // 请修改返回值
}

/**
 * 线性对数阶 O(n log n)
 * 功能：执行与n log n成正比的操作次数
 * 参数：n - 输入大小
 * 返回：操作计数
 */
int linearLogRecur(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 设置递归基（终止条件）
    // 2. 每次递归将问题规模缩小一半，但有两个递归调用
    // 3. 在每层递归中执行一个与n成正比的操作
    
    return 0; // 请修改返回值
}

/**
 * 阶乘阶（递归实现）O(n!)
 * 功能：执行与n!成正比的操作次数
 * 参数：n - 递归深度
 * 返回：操作计数
 */
int factorialRecur(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 设置递归基（终止条件）
    // 2. 在每层递归中循环调用n次递归函数
    
    return 0; // 请修改返回值
}

/* Driver Code */
int main() {
    // 可以修改 n 运行，体会一下各种复杂度的操作数量变化趋势
    int n = 8;
    cout << "输入数据大小 n = " << n << endl;

    int count = constant(n);
    cout << "常数阶的操作数量 = " << count << endl;

    count = linear(n);
    cout << "线性阶的操作数量 = " << count << endl;
    vector<int> arr(n);
    count = arrayTraversal(arr);
    cout << "线性阶（遍历数组）的操作数量 = " << count << endl;

    count = quadratic(n);
    cout << "平方阶的操作数量 = " << count << endl;
    vector<int> nums(n);
    for (int i = 0; i < n; i++)
        nums[i] = n - i; // [n,n-1,...,2,1]
    count = bubbleSort(nums);
    cout << "平方阶（冒泡排序）的操作数量 = " << count << endl;

    count = exponential(n);
    cout << "指数阶（循环实现）的操作数量 = " << count << endl;
    count = expRecur(n);
    cout << "指数阶（递归实现）的操作数量 = " << count << endl;

    count = logarithmic(n);
    cout << "对数阶（循环实现）的操作数量 = " << count << endl;
    count = logRecur(n);
    cout << "对数阶（递归实现）的操作数量 = " << count << endl;

    count = linearLogRecur(n);
    cout << "线性对数阶（递归实现）的操作数量 = " << count << endl;

    count = factorialRecur(n);
    cout << "阶乘阶（递归实现）的操作数量 = " << count << endl;

    return 0;
}