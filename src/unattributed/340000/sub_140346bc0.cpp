// name: ClearNodeList  // src: GUESS (confidence: medium) (walks list[1] via node+8 links, calls onNode or recursively frees each node, then zeroes *list)
#include "bs_simple_list_clear.h"

extern "C" void sub_140346bc0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140346bc0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140346bc0>(list, removed, argument);
}
