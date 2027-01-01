// name: FreeSimpleListNodes  // src: GUESS (confidence: medium) (recursive teardown of a linked chain via list[1], frees each node with 0x10 size, called from the de)
#include "bs_simple_list_destroy.h"

extern "C" void sub_140309b50(void* list) throw(...);
extern "C" void sub_140309b50(void* list) throw(...) {
    simple_list::DestroyNodes<sub_140309b50>(list);
}
