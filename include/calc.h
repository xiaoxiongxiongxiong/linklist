#ifndef _SLIST_SUM_H_
#define _SLIST_SUM_H_

#include "common.h"

// 不改变原链表
SLIST_API slist_node_t * slist_sum(slist_node_t * lst1, slist_node_t * lst2);

// 改变原链表
SLIST_API slist_node_t * slist_sum_ex(slist_node_t * lst1, slist_node_t * lst2);

#endif
