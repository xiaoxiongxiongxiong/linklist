/*
* 给定两个用链表表示的整数，每个节点包含一个数位。

这些数位是反向存放的，也就是个位排在链表首部。

编写函数对这两个整数求和，并用链表形式返回结果。

示例：

输入：(7 -> 1 -> 6) + (5 -> 9 -> 2)，即617 + 295
输出：2 -> 1 -> 9，即912
进阶：思考一下，假设这些数位是正向存放的，又该如何解决呢?

示例：

输入：(6 -> 1 -> 7) + (2 -> 9 -> 5)，即617 + 295
输出：9 -> 1 -> 2，即912
*/

#ifndef _SLIST_SUM_H_
#define _SLIST_SUM_H_

#include "common.h"

// 不改变原链表
SLIST_API slist_node_t * slist_sum(slist_node_t * lst1, slist_node_t * lst2);

// 改变原链表
SLIST_API slist_node_t * slist_sum_ex(slist_node_t * lst1, slist_node_t * lst2);

#endif
