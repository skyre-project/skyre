// name: LinkedList::ForEachOrFree  // src: GUESS (confidence: low) (singly linked list walk with callback or free)
#include "bs_simple_list_clear.h"

extern "C" void sub_1406d1cc0(void* list, simple_list::Removed* removed, void* argument) throw(...);
extern "C" void sub_1406d1cc0(void* list, simple_list::Removed* removed, void* argument) throw(...) {
    simple_list::ClearNodes<sub_1406d1cc0>(list, removed, argument);
}
