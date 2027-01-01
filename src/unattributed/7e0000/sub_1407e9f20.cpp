// name: BSSimpleList_Clear  // src: GUESS (confidence: medium) (walks singly linked list from list[1], detaches each node, calls optional callback or recursively fr)
// name: ListClear  // src: GUESS (confidence: low) (singly linked list walk, frees nodes via sub_1415a743c)
#include "bs_simple_list_clear.h"

extern "C" void sub_1407e9f20(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1407e9f20(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1407e9f20>(list, removed, argument);
}
