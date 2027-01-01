// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks a next-linked chain, frees each 16-byte head recursively, then zeroes the slot 0 tail pointer)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1406efa80(void* list) throw(...);
extern "C" void sub_1406efa80(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1406efa80>(list);
}
