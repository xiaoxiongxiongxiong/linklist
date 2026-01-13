#ifndef _SLIST_DELETE_H_
#define _SLIST_DELETE_H_

#include "common.h"

SLIST_API void slist_delete_node(slist_node_t * node);

SLIST_API slist_node_t * slist_remove_duplicate_nodes(slist_node_t * head);

#endif
