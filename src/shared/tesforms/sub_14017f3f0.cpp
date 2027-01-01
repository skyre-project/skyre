// name: SinglyLinkedList_Clear  // src: GUESS (confidence: medium) (walks next pointers at node+8, optional per-node callback, frees nodes, zeroes head)
#include "bs_simple_list_clear.h"

extern "C" void sub_14017f3f0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14017f3f0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14017f3f0>(list, removed, argument);
}
