// name: BSSimpleList_Clear  // src: GUESS (confidence: low) (walks head[1] chain, frees 0x10-byte nodes via sub_1415a743c, nulls head pointer)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1403f07c0(void* list) throw(...);
extern "C" void sub_1403f07c0(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1403f07c0>(list);
}
