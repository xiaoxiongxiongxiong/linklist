#include "calc.h"
#include <string.h>

int main()
{
    const char * str1 = "1234523423";
    const char * str2 = "235235233421123";

    slist_node_t * lst1 = slist_create_by_str(str1, (int)strlen(str1));
    slist_node_t * lst2 = slist_create_by_str(str2, (int)strlen(str2));

    slist_node_t * res = slist_sum(lst1, lst2);
    slist_print(res);

    slist_destroy(lst1);
    slist_destroy(lst2);
    slist_destroy(res);

    return 0;
}
