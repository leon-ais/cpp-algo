/**
 * File: space_complexity_practice.cpp
 * Created Time: 2025-08-25
 * Author: leon-ais (leon_ais@qq.com)
 * 
 * 练习：请根据注释完成以下函数的实现
 */

#include "../utils/common.h"

/**
 * 辅助函数
 * 功能：执行某些操作
 * 返回：固定值0
 */
int func() {
    // 请在此处完成代码
    // 提示：简单返回0即可
    
    return 0; // 请修改返回值
}

/**
 * 常数阶空间复杂度 O(1)
 * 功能：演示常数阶空间复杂度的代码
 * 参数：n - 输入大小
 */
void constant(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 创建常量、变量、固定大小的对象
    // 2. 在循环中使用临时变量
    // 3. 在循环中调用函数
    // 注意：以上操作均只占用O(1)空间
    
}

/**
 * 线性阶空间复杂度 O(n)
 * 功能：演示线性阶空间复杂度的代码
 * 参数：n - 输入大小
 */
void linear(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 创建长度为n的数组
    // 2. 创建长度为n的列表
    // 3. 创建包含n个元素的哈希表
    
}

/**
 * 线性阶空间复杂度（递归实现）O(n)
 * 功能：通过递归实现线性阶空间复杂度
 * 参数：n - 递归深度
 */
void linearRecur(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 打印当前递归层级
    // 2. 设置递归基（终止条件）
    // 3. 递归调用自身，每次将n减1
    
}

/**
 * 平方阶空间复杂度 O(n²)
 * 功能：演示平方阶空间复杂度的代码
 * 参数：n - 输入大小
 */
void quadratic(int n) {
    // 请在此处完成代码
    // 提示：创建一个n×n的二维数组或列表
    
}

/**
 * 平方阶空间复杂度（递归实现）O(n²)
 * 功能：通过递归实现平方阶空间复杂度
 * 参数：n - 递归深度
 * 返回：固定值0
 */
int quadraticRecur(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 设置递归基（终止条件）
    // 2. 在每层递归中创建长度为n的数组
    // 3. 打印当前递归层级和数组长度
    // 4. 递归调用自身，每次将n减1
    
    return 0; // 请修改返回值
}

/**
 * 指数阶空间复杂度（建立满二叉树）O(2^n)
 * 功能：构建深度为n的满二叉树
 * 参数：n - 树的深度
 * 返回：构建的二叉树根节点
 */
TreeNode *buildTree(int n) {
    // 请在此处完成代码
    // 提示：
    // 1. 设置递归基（终止条件）
    // 2. 创建当前节点
    // 3. 递归构建左子树和右子树
    // 4. 返回当前节点
    
    return nullptr; // 请修改返回值
}

/* Driver Code */
int main() {
    int n = 5;
    // 常数阶
    constant(n);
    // 线性阶
    linear(n);
    linearRecur(n);
    // 平方阶
    quadratic(n);
    quadraticRecur(n);
    // 指数阶
    TreeNode *root = buildTree(n);
    printTree(root);

    // 释放内存
    freeMemoryTree(root);

    return 0;
}