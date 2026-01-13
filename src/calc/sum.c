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
#include "calc.h"
#include <malloc.h>

static slist_node_t * slist_create_node(int val, int * num)
{
    slist_node_t * node = (slist_node_t *)calloc(1, sizeof(slist_node_t));
    if (NULL == node)
        return NULL;

    node->val = val;
    if (val > 9) {
        node->val %= 10;
        *num = 1;
    } else
        *num = 0;
    return node;
}

slist_node_t * slist_sum(slist_node_t * lst1, slist_node_t * lst2)
{
    if (NULL == lst1)
        return slist_copy(lst2);

    if (NULL == lst2)
        return slist_copy(lst1);

    int num = 0;
    slist_node_t * head1 = lst1;
    slist_node_t * head2 = lst2;
    slist_node_t * head = NULL;
    slist_node_t * tmp = NULL;

    while (head1 && head2) {
        int val = head1->val + head2->val + num;
        slist_node_t * node = slist_create_node(val, &num);
        if (NULL == node) {
            slist_destroy(head);
            return NULL;
        }

        if (NULL == head) {
            head = node;
            tmp = head;
        } else {
            tmp->next = node;
            tmp = node;
        }

        head1 = head1->next;
        head2 = head2->next;
    }

    while (head1) {
        int val = head1->val + num;
        slist_node_t * node = slist_create_node(val, &num);
        if (NULL == node) {
            slist_destroy(head);
            return NULL;
        }

        head1 = head1->next;
        tmp->next = node;
        tmp = node;
    }

    while (head2) {
        int val = head2->val + num;
        slist_node_t * node = slist_create_node(val, &num);
        if (NULL == node) {
            slist_destroy(head);
            return NULL;
        }

        head2 = head2->next;
        tmp->next = node;
        tmp = node;
    }

    if (0 != num) {
        slist_node_t * node = slist_create_node(num, &num);
        if (NULL == node) {
            slist_destroy(head);
            return NULL;
        }

        tmp->next = node;
        tmp = node;
    }

    return head;
}

slist_node_t * slist_sum_ex(slist_node_t * lst1, slist_node_t * lst2)
{
    if (NULL == lst1)
        return lst2;

    if (NULL == lst2)
        return lst1;

    int num = 0;
    slist_node_t * head1 = lst1;
    slist_node_t * head2 = lst2;
    slist_node_t * tmp = NULL;

    while (head1 && head2) {
        int val = head1->val + head2->val + num;
        head1->val = val;
        if (val > 9) {
            head1->val %= 10;
            num = 1;
        } else
            num = 0;
        tmp = head1;
        head1 = head1->next;
        head2 = head2->next;
    }

    while (head1) {
        head1->val += num;
        if (head1->val > 9) {
            head1->val %= 10;
            num = 1;
        } else
            num = 0;
        tmp = head1;
        head1 = head1->next;
    }

    while (head2) {
        head2->val += num;
        if (head2->val > 9) {
            head2->val %= 10;
            num = 1;
        } else
            num = 0;

        slist_node_t * node = head2->next;
        head2->next = NULL;
        tmp->next = head2;
        tmp = head2;
        head2 = node;
    }

    if (num > 0) {
        slist_node_t * node = (slist_node_t *)calloc(1, sizeof(slist_node_t));
        if (NULL == node) {
            return NULL;
        }
        node->val = 1;
        tmp->next = node;
    }

    return lst1;
}
