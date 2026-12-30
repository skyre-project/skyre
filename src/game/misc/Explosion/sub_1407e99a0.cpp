// name: Explosion::FreeChildNodes  // src: GUESS (confidence: medium) (recursively walks child list, frees each node via sub_1415a743c with size 0x10, nulls links)
// Recursively frees a node chain at a1[1] (child list), nulls the links, returns last slot pointer.
struct Opaque_1407e99a0_lastLink;

namespace {
struct Struct_1407e99a0_childList;
}

namespace {
// Struct_1407e99a0_childList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e99a0_childList {
    void* unk00;                        // 00
    Struct_1407e99a0_childList* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e99a0_childList) == 0x10, "Struct_1407e99a0_childList layout");
}

namespace {
// Struct_1407e99a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e99a0_node {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e99a0_node) == 0x10, "Struct_1407e99a0_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_1407e99a0(Struct_1407e99a0_node* node /* src: GUESS (medium) */) throw(...);

extern "C" void sub_1407e99a0(Struct_1407e99a0_node* node /* src: GUESS (medium) */) throw(...) {
    Opaque_1407e99a0_lastLink* lastLink = 0;  // src: GUESS (medium)
    Struct_1407e99a0_node* child = (Struct_1407e99a0_node*)node->next;  // src: GUESS (medium)
    if (child) {
        do {
            lastLink = (Opaque_1407e99a0_lastLink*)(&child->next);
            child = (Struct_1407e99a0_node*)child->next;
            *(void**)lastLink = 0;
            Struct_1407e99a0_childList* childList = (Struct_1407e99a0_childList*)node->next;  // src: GUESS (medium)
            if (childList) {
                CallNoexcept(sub_1407e99a0, (Struct_1407e99a0_node*)childList);
                // sized free of the child node (0x10 bytes)
                CallNoexcept(operator_delete_sized, (void*)(childList), 0x10);
            }
            node->next = child;
        } while (child);
        node->unk00 = 0;
    } else {
        node->unk00 = 0;
    }
}
