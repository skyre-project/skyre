// name: BSSimpleList_Clear  // src: GUESS (confidence: medium) (walks list[1] head, unlinks and deletes each node via optional deleter, then zeroes list[0])
#include "bs_simple_list_clear.h"

extern "C" void sub_1401902c0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1401902c0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1401902c0>(list, removed, argument);
}
