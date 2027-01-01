// name: BSSimpleList<TESRegionPoint *>::RemoveAll  // src: GUESS (confidence: medium) (unlinks and frees every node, optional callback, clears head; region point list callers)
#include "bs_simple_list_clear.h"

extern "C" void sub_14025b490(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_14025b490(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_14025b490>(list, removed, argument);
}
