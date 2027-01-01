// name: ClearLinkedListNodes  // src: GUESS (confidence: medium) (walks and unlinks listHead[1] chain, calls optional per-node callback, else recursively frees nodes )
#include "bs_simple_list_clear.h"

extern "C" void sub_140772120(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140772120(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140772120>(list, removed, argument);
}
