// name: FreeLinkedNodeList  // src: GUESS (confidence: low) (walks list head at +0x8, recursively frees each node via sub_1415a743cnode,0x10, then clears the own)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1405f21b0(void* list) throw(...);
extern "C" void sub_1405f21b0(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1405f21b0>(list);
}
