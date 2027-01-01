// name: ClearLinkedList  // src: GUESS (confidence: medium) (walks list[1] chain, optional per-node callback else recursive clear and free of 0x10 nodes, zeroes )
#include "bs_simple_list_clear.h"

extern "C" void sub_140346c70(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140346c70(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140346c70>(list, removed, argument);
}
