// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (singly linked list with head at +8, count at +0 zeroed, nodes unlinked and freed or passed to callba)
#include "bs_simple_list_clear.h"

extern "C" void sub_1405f2830(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1405f2830(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1405f2830>(list, removed, argument);
}
