// name: ClearLinkedListNodes  // src: GUESS (confidence: medium) (walks a singly linked list from list[1], unlinks each node, calls fn per node or frees children with)
#include "bs_simple_list_clear.h"

extern "C" void sub_140222c10(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140222c10(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140222c10>(list, removed, argument);
}
