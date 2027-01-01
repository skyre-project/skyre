// name: BSSimpleList<char *>::~BSSimpleList  // src: GUESS (confidence: medium) (deletes all following nodes and clears the item; destroys the nodes of TESFile's master name list)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1401d07f0(void* list) throw(...);
extern "C" void sub_1401d07f0(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1401d07f0>(list);
}
