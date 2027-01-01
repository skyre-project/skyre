// name: ClearNodeList  // src: GUESS (confidence: low) (walks owner[1] list via node+8, frees each child recursively, nulls owner[0])
#include "bs_simple_list_destroy.h"

extern "C" void sub_14017b6e0(void* list) throw(...);
extern "C" void sub_14017b6e0(void* list) throw(...) {
    simple_list::DestroyNodes<sub_14017b6e0>(list);
}
