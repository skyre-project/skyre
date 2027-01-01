// name: BSSimpleList_Clear  // src: GUESS (confidence: low) (walks a singly linked list, unlinks each node, optionally calls a callback, else recursively clears )
#include "bs_simple_list_clear.h"

extern "C" void sub_1405ecf40(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1405ecf40(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1405ecf40>(list, removed, argument);
}
