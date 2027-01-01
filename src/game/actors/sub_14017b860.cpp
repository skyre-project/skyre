// name: LinkedList_ClearNodes  // src: GUESS (confidence: medium) (walks chain at +8 freeing 0x10-byte nodes recursively, zeroes head count at +0; destructor caller)
#include "bs_simple_list_destroy.h"

extern "C" void sub_14017b860(void* list) throw(...);
extern "C" void sub_14017b860(void* list) throw(...) {
    simple_list::DestroyNodes<sub_14017b860>(list);
}
