// name: ClearLinkedListNodes  // src: GUESS (confidence: medium) (walks list[1] detaching nodes, applies callback or recursively frees each node; called from a destru)
#include "bs_simple_list_clear.h"

extern "C" void sub_14017f4a0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14017f4a0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14017f4a0>(list, removed, argument);
}
