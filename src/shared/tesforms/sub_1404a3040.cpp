// name: BSSimpleList::ClearAndFree  // src: GUESS (confidence: low) (walks list head at list[1], zeroes next links, recursively frees sub-lists and 0x10-byte nodes via s)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1404a3040(void* list) throw(...);
extern "C" void sub_1404a3040(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1404a3040>(list);
}
