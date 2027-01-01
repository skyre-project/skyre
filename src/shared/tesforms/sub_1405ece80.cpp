// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks a 16-byte node chain from self[1], frees each node, then zeroes self; a list clear, not a full)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1405ece80(void* list) throw(...);
extern "C" void sub_1405ece80(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1405ece80>(list);
}
