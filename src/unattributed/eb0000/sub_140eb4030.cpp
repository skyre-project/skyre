// name: ClearNodeChain  // src: GUESS (confidence: low) (recursively unlinks listHead[1] nodes, frees each as 0x10-byte block, zeroes head)
#include "bs_simple_list_destroy.h"

extern "C" void sub_140eb4030(void* list) throw(...);
extern "C" void sub_140eb4030(void* list) throw(...) {
    simple_list::DestroyNodes<sub_140eb4030>(list);
}
