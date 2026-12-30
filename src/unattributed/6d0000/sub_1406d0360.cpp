// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: high) (Destroys and frees each following 16-byte node, then clears the item; a local list's destructor in Projectile)
// sub_1406d0360: recursive list teardown; frees nodes at a1[1] chain (size 16), clears head/link fields.

namespace {
struct Struct_1406d0360_node;
}

namespace {
// Struct_1406d0360_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d0360_node {
    void* unk00;                        // 00
    Struct_1406d0360_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d0360_node) == 0x10, "Struct_1406d0360_node layout");
}

namespace {
// Struct_1406d0360_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d0360_list {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d0360_list) == 0x10, "Struct_1406d0360_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_1406d0360(Struct_1406d0360_list* list /* src: GUESS (medium) */) throw(...);

extern "C" void sub_1406d0360(Struct_1406d0360_list* list /* src: GUESS (medium) */) throw(...) {
    Struct_1406d0360_node* node = (Struct_1406d0360_node*)list->head;  // src: GUESS (medium) current node in the chain
    char* lastLink = 0;  // src: GUESS (medium) link field of the last node visited
    if (node) {
        do {
            lastLink = (char*)&node->next;
            node = node->next;
            *(void**)lastLink = 0;
            Struct_1406d0360_node* oldHead = (Struct_1406d0360_node*)list->head;  // src: GUESS (medium) head before this node is pushed
            if (oldHead) {
                CallNoexcept(sub_1406d0360, (Struct_1406d0360_list*)(list->head));
                CallNoexcept(operator_delete_sized, (void*)(oldHead), 0x10u);
            }
            list->head = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
