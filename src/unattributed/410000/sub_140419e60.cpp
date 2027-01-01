// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks singly linked list from list[1] via node+8, optional deleter, then zeroes head)
#include "bs_simple_list_clear.h"

extern "C" void sub_140419e60(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140419e60(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140419e60>(list, removed, argument);
}
