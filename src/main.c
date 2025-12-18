#include "sum.h"
#include <string.h>

int main()
{
    const char * str1 = "12";
    const char * str2 = "88089";
    slist_node_t * lst1 = create_by_str(str1, (int)strlen(str1));
    slist_node_t * lst2 = create_by_str(str2, (int)strlen(str2));

    slist_node_t * res = sum_ex(lst1, lst2);
    slist_node_t * head = res;
    while (head) {
        printf("%d", head->num);
        head = head->next;
    }

    //release_linklist(lst1);
    //release_linklist(lst2);
    release_linklist(res);

    return 0;
}
