// name: ClearNodeListRecursive  // src: GUESS (confidence: low) (walks owner[1] chain, recurses on each child, frees 0x10-byte nodes, zeroes owner[0])
#include "bs_simple_list_destroy.h"

extern "C" void sub_14018ea50(void* list) throw(...);
extern "C" void sub_14018ea50(void* list) throw(...) {
    simple_list::DestroyNodes<sub_14018ea50>(list);
}
