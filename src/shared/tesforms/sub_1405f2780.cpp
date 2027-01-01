// name: freeList  // src: GUESS (confidence: medium) (singly-linked list teardown with per-node callback)
#include "bs_simple_list_clear.h"

extern "C" void sub_1405f2780(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1405f2780(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1405f2780>(list, removed, argument);
}
