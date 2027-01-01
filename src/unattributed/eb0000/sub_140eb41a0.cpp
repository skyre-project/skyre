// name: ClearLinkedList  // src: GUESS (confidence: medium) (walks nodes via next at +8, optional per-node callback, else recursively clears and frees each node)
#include "bs_simple_list_clear.h"

extern "C" void sub_140eb41a0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140eb41a0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140eb41a0>(list, removed, argument);
}
