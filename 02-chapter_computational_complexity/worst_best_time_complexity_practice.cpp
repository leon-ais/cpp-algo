/**
 * File: worst_best_time_complexity_practice.cpp
 * Created Time: 2025-08-25
 * Author: leon-ais (leon_ais@qq.com)
 * 
 * 练习：请根据注释完成以下函数的实现
 */

#include "../utils/common.h"

/**
 * 生成一个数组，元素为 { 1, 2, ..., n }，顺序被打乱
 * 功能：创建一个包含1到n的随机排列数组
 * 参数：n - 数组大小
 * 返回：随机打乱的数组
 */
vector<int> randomNumbers(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 创建一个包含1到n的有序数组
    // 2. 使用随机数生成器打乱数组元素顺序
    
    return {}; // 请修改返回值
}

/**
 * 查找数组 nums 中数字 1 所在索引
 * 功能：线性查找特定元素
 * 参数：nums - 输入数组
 * 返回：数字1的索引，若不存在则返回-1
 * 注意：该函数展示了最佳时间复杂度O(1)和最差时间复杂度O(n)的情况
 */
int findOne(vector<int> &nums) {
    // 请在此处完成代码
    // 提示：
    // 1. 遍历数组查找元素1
    // 2. 当元素1在数组头部时，达到最佳时间复杂度O(1)
    // 3. 当元素1在数组尾部时，达到最差时间复杂度O(n)
    
    return -1; // 请修改返回值
}

/* Driver Code */
int main() {
    // 为了演示效果，这里只运行少量测试
    for (int i = 0; i < 5; i++) {
        int n = 10;
        vector<int> nums = randomNumbers(n);
        int index = findOne(nums);
        cout << "\n数组 [ 1, 2, ..., n ] 被打乱后 = ";
        printVector(nums);
        cout << "数字 1 的索引为 " << index << endl;
    }
    return 0;
}