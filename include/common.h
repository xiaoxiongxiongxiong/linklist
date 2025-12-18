#ifndef _SLIST_COMMON_H_
#define _SLIST_COMMON_H_

#include <stdio.h>

#ifdef __cplusplus
#define SLIST_BEGIN extern "C" {
#define SLIST_END }
#else
#define SLIST_BEGIN
#define SLIST_END
#endif

#if defined(WIN32) || defined(_WIN32)
#if defined(SLIST_API_EXPORT)
#define SLIST_API __declspec(dllexport)
#else
#define SLIST_API __declspec(dllimport)
#endif
#else
#define SLIST_API
#endif

typedef struct _slist_node_t {
    int val;
    struct _slist_node_t * next;
} slist_node_t;

// 根据字符串创建链表
SLIST_API slist_node_t * slist_create_by_str(const char * str, int len);

// 根据数组创建链表
SLIST_API slist_node_t * slist_create_by_array(const int * nums, int len);

// 链表拷贝
SLIST_API slist_node_t * slist_copy(slist_node_t * lst);

// 打印链表内容
SLIST_API void slist_print(slist_node_t * lst);

// 销毁链表
SLIST_API void slist_destroy(slist_node_t * lst);

#endif
