// name: Script_FreeLinkedNodeList  // src: GUESS (confidence: low) (walks next link at +8, frees each node with 16-byte dealloc, nulls head, recurses)
#include "bs_simple_list_destroy.h"

extern "C" void sub_140346780(void* list) throw(...);
extern "C" void sub_140346780(void* list) throw(...) {
    simple_list::DestroyNodes<sub_140346780>(list);
}
