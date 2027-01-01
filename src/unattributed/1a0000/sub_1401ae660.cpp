// name: FreeNodeChain  // src: GUESS (confidence: low) (recursively frees a singly linked chain via next at +8, nulls links, deallocates each node)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1401ae660(void* list) throw(...);
extern "C" void sub_1401ae660(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1401ae660>(list);
}
