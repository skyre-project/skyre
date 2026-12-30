// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: high) (Destroys and frees each following 16-byte node and clears the item; MenuTopicManager's destructor runs it on dialogueList)
// Recursive teardown of a singly linked list at a1+8: unlink each node, free children with size 0x10, clear head.
struct Opaque_1405f2130_ret;

namespace {
// Struct_1405f2130_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2130_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f2130_list) == 0x10, "Struct_1405f2130_list layout");
}
#include "call_noexcept.h"

extern "C" void sub_1405f2130(Struct_1405f2130_list* list /* src: GUESS (medium) */) throw(...);
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

extern "C" void sub_1405f2130(Struct_1405f2130_list* list /* src: GUESS (medium) */) throw(...) {
    Struct_1405f2130_list* node = (Struct_1405f2130_list*)list->next;  // src: GUESS (medium)
    Opaque_1405f2130_ret* ret = 0;  // src: GUESS (medium)
    if (node) {
        do {
            ret = (Opaque_1405f2130_ret*)(&node->next);
            node = (Struct_1405f2130_list*)node->next;
            *(void**)ret = 0;
            Struct_1405f2130_list* child = (Struct_1405f2130_list*)list->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_1405f2130, (Struct_1405f2130_list*)list->next);
                // frees the child block (size 0x10)
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            list->next = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
