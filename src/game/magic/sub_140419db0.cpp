// name: BSSimpleList<void*>::RemoveAll  // src: LE_MAP (matched by reading the code, confidence: high: unlinks every node, deletes it or passes it to a callback with argument; LE map name and signature)
#include "bs_simple_list_clear.h"

extern "C" void sub_140419db0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140419db0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140419db0>(list, removed, argument);
}
