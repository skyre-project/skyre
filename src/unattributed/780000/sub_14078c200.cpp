// name: ClearLinkedList  // src: GUESS (confidence: medium) (walks head at list[1], detaches each node, recurses on children, sized-frees 16 nodes, optional call)
#include "bs_simple_list_clear.h"

extern "C" void sub_14078c200(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14078c200(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14078c200>(list, removed, argument);
}
