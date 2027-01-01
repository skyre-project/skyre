// name: BSSimpleList::ClearNodes  // src: GUESS (confidence: medium) (walks list[1] nodes, unlinks each, calls per-node callback or recursively destroys child, then zeroe)
#include "bs_simple_list_clear.h"

extern "C" void sub_140442ce0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140442ce0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140442ce0>(list, removed, argument);
}
