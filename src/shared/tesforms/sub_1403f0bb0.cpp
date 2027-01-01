// name: ClearLinkedListNodes  // src: GUESS (confidence: low) (walks list[1] chain, detaches each node, calls callback or frees child recursively, then zeroes list)
#include "bs_simple_list_clear.h"

extern "C" void sub_1403f0bb0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1403f0bb0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1403f0bb0>(list, removed, argument);
}
