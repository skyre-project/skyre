// name: ClearSinglyLinkedList  // src: GUESS (confidence: medium) (walks list[1] head via node+8 links, optional deleter, then zeroes *list)
#include "bs_simple_list_clear.h"

extern "C" void sub_14078c150(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14078c150(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14078c150>(list, removed, argument);
}
