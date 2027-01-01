// name: BSSimpleList::RemoveAll  // src: GUESS (confidence: medium) (empties a list and calls a function for each item if one is given; the nodes of 0x10 bytes are freed)
#include "bs_simple_list_clear.h"

extern "C" void sub_14017f600(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14017f600(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14017f600>(list, removed, argument);
}
