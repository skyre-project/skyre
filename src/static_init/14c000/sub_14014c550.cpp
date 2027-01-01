// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: medium) (frees the nodes behind the head one by one and empties the head; was: ClearSinglyLinkedNodeList)
#include "bs_simple_list_destroy.h"

extern "C" void sub_14014c550(void* list) throw(...);
extern "C" void sub_14014c550(void* list) throw(...) {
    simple_list::DestroyNodes<sub_14014c550>(list);
}
