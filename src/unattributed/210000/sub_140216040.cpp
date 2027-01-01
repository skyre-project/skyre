// name: ClearSinglyLinkedNodes  // src: GUESS (confidence: medium) (recursively frees each node's child list, then deallocates nodes via sub_1415a743csize 0x10, nulls h)
#include "bs_simple_list_destroy.h"

extern "C" void sub_140216040(void* list) throw(...);
extern "C" void sub_140216040(void* list) throw(...) {
    simple_list::DestroyNodes<sub_140216040>(list);
}
