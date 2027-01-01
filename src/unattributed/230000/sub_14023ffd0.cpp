// name: FreeChildList  // src: GUESS (confidence: low) (recursively frees node[1] children via sub_1415a743c, clears head and next links, returns last link)
#include "bs_simple_list_destroy.h"

extern "C" void sub_14023ffd0(void* list) throw(...);
extern "C" void sub_14023ffd0(void* list) throw(...) {
    simple_list::DestroyNodes<sub_14023ffd0>(list);
}
