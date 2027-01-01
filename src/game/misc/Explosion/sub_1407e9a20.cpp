// name: ClearSinglyLinkedList  // src: GUESS (confidence: medium) (unlinks and deletes each node via next pointer at +8, then zeroes head field)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1407e9a20(void* list) throw(...);
extern "C" void sub_1407e9a20(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1407e9a20>(list);
}
