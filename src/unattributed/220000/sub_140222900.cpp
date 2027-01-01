// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: medium) (deletes all following nodes and clears the item; run before each list node is freed)
#include "bs_simple_list_destroy.h"

extern "C" void sub_140222900(void* list) throw(...);
extern "C" void sub_140222900(void* list) throw(...) {
    simple_list::DestroyNodes<sub_140222900>(list);
}
