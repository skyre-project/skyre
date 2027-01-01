// name: ClearNodeListRecursive  // src: GUESS (confidence: medium) (walks node[1] list, frees each 0x10 node via sub_1415a743c, recurses into each head, zeroes links)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1403244a0(void* list) throw(...);
extern "C" void sub_1403244a0(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1403244a0>(list);
}
