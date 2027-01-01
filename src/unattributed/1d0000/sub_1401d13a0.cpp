// name: ClearLinkedNodeChain  // src: GUESS (confidence: medium) (pops head nodes from +8 chain, calls optional destroyer callback or recursively frees 16-byte nodes,)
#include "bs_simple_list_clear.h"

extern "C" void sub_1401d13a0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1401d13a0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1401d13a0>(list, removed, argument);
}
