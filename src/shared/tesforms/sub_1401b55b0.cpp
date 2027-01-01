// name: ClearLinkedListWithCallback  // src: GUESS (confidence: low) (walks node+8 links, invokes callback or frees 0x10-byte nodes, then clears list head)
#include "bs_simple_list_clear.h"

extern "C" void sub_1401b55b0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1401b55b0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1401b55b0>(list, removed, argument);
}
