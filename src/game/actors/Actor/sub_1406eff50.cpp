// name: ClearIntrusiveListNodes  // src: GUESS (confidence: medium) (detaches nodes one by one, invokes callback or recursively clears and frees 0x10-byte nodes, zeroes )
#include "bs_simple_list_clear.h"

extern "C" void sub_1406eff50(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1406eff50(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1406eff50>(list, removed, argument);
}
