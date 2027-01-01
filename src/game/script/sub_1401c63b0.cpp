// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (recursive node free, then head reset)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1401c63b0(void* list) throw(...);
extern "C" void sub_1401c63b0(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1401c63b0>(list);
}
