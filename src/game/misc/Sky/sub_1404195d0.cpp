// name: BSSimpleList<SkySound*>::~BSSimpleList  // src: GUESS (confidence: high) (frees the chain of 0x10 nodes and clears the head; Sky runs it on its sound list nodes)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1404195d0(void* list) throw(...);
extern "C" void sub_1404195d0(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1404195d0>(list);
}
