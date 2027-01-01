// name: BSSimpleList<SpellItem *>::RemoveAll  // src: GUESS (confidence: medium) (unlinks and frees every node, clears head; used on the leveled spell lists)
#include "bs_simple_list_clear.h"

extern "C" void sub_140273420(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_140273420(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_140273420>(list, removed, argument);
}
