// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks next-linked nodes at +8, unlinks each, deletes via dtor and 0x10 sized free, zeroes head)
#include "bs_simple_list_destroy.h"

extern "C" void sub_140442c60(void* list) throw(...);
extern "C" void sub_140442c60(void* list) throw(...) {
    simple_list::DestroyNodes<sub_140442c60>(list);
}
