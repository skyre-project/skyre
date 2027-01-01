// name: BSSimpleList_Clear  // src: GUESS (confidence: medium) (walks a singly linked list from list[1] via node+8, calls optional callback or frees nodes, zeroes l)
#include "bs_simple_list_clear.h"

extern "C" void sub_14017f6b0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14017f6b0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14017f6b0>(list, removed, argument);
}
