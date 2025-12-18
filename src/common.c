#include "common.h"
#include <ctype.h>
#include <malloc.h>

slist_node_t * slist_create_by_str(const char * str, int len)
{
    slist_node_t * head = NULL;
    slist_node_t * tmp = NULL;

    if (NULL == str || len < 1)
        return NULL;

    for (int i = len - 1; i > -1; i--) {
        if (!isalnum(str[i])) {
            slist_destroy(head);
            return NULL;
        }

        slist_node_t * node = (slist_node_t *)calloc(1, sizeof(slist_node_t));
        if (NULL == node) {
            slist_destroy(head);
            return NULL;
        }

        node->val = str[i] - '0';
        if (NULL == head) {
            head = node;
            tmp = head;
        } else {
            tmp->next = node;
            tmp = node;
        }
    }

    return head;
}

slist_node_t * slist_create_by_array(const int * nums, int len)
{
    slist_node_t * head = NULL;
    slist_node_t * tmp = NULL;

    if (NULL == nums || len < 1)
        return NULL;

    //for (int i = len - 1; i > -1; i--) {
    //    if (!isalnum(str[i])) {
    //        slist_destroy(head);
    //        return NULL;
    //    }

    //    slist_node_t * node = (slist_node_t *)calloc(1, sizeof(slist_node_t));
    //    if (NULL == node) {
    //        slist_destroy(head);
    //        return NULL;
    //    }

    //    node->num = str[i] - '0';
    //    if (NULL == head) {
    //        head = node;
    //        tmp = head;
    //    }
    //    else {
    //        tmp->next = node;
    //        tmp = node;
    //    }
    //}

    return head;
}

slist_node_t * slist_copy(slist_node_t * lst)
{
    slist_node_t * head = NULL;
    slist_node_t * tmp = NULL;
    slist_node_t * head1 = lst;
    while (head1) {
        slist_node_t * node = (slist_node_t *)calloc(1, sizeof(slist_node_t));
        if (NULL == node) {
            slist_destroy(head);
            return NULL;
        }

        node->val = head1->val;
        if (NULL == head) {
            head = node;
            tmp = head;
        } else {
            tmp->next = node;
            tmp = node;
        }
        head1 = head1->next;
    }
    return head;
}

void slist_print(slist_node_t * lst)
{
    slist_node_t * head = lst;
    while (head) {
        printf("%d", head->val);
        head = head->next;
    }
}

void slist_destroy(slist_node_t * lst)
{
    slist_node_t * head = lst;
    slist_node_t * tmp = NULL;
    while (head){
        tmp = head->next;
        free(head);
        head = tmp;
    }
}
