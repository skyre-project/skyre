// name: ClearSinglyLinkedList  // src: GUESS (confidence: medium) (walks list at a1[1], invokes optional per-node callback or recursive free, nulls head; called from T)
#include "bs_simple_list_clear.h"

extern "C" void sub_1402590e0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1402590e0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1402590e0>(list, removed, argument);
}
