// name: ClearSinglyLinkedList  // src: GUESS (confidence: medium) (walks head at self[1], detaches each node's link, calls cb or deletes, then zeroes self[0])
#include "bs_simple_list_clear.h"

extern "C" void sub_14017f550(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14017f550(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14017f550>(list, removed, argument);
}
