// name: ClearNodeList  // src: GUESS (confidence: low) (drains a head-linked list at list+8, calls fnhead,arg per node or frees children)
#include "bs_simple_list_clear.h"

extern "C" void sub_14034c6a0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14034c6a0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14034c6a0>(list, removed, argument);
}
