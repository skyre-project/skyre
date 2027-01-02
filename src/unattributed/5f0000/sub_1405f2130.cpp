// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: high) (Destroys and frees each following 16-byte node and clears the item; MenuTopicManager's destructor runs it on dialogueList)
// Recursive teardown of a singly linked list at a1+8: unlink each node, free children with size 0x10, clear head.
struct Opaque_1405f2130_ret;

#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_1405f2130(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */) throw(...);
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

extern "C" void sub_1405f2130(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */) throw(...) {
    clib::BSSimpleList<void *>* node = list->next;  // src: GUESS (medium)
    Opaque_1405f2130_ret* ret = 0;  // src: GUESS (medium)
    if (node) {
        do {
            ret = (Opaque_1405f2130_ret*)(&node->next);
            node = node->next;
            *(void**)ret = 0;
            clib::BSSimpleList<void *>* child = list->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_1405f2130, list->next);
                // frees the child block (size 0x10)
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            list->next = node;
        } while (node);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
