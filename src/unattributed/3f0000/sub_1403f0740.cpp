// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: medium) (deletes all following nodes and clears the item; ends the teardown of the dialogue item list)
#include "bs_simple_list_destroy.h"

extern "C" void sub_1403f0740(void* list) throw(...);
extern "C" void sub_1403f0740(void* list) throw(...) {
    simple_list::DestroyNodes<sub_1403f0740>(list);
}
