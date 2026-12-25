// name: ClearLinkedListWithCallback  // src: GUESS (confidence: low) (walks head at list+8, unlinks each node, calls optional callback, zeroes list head; generic list cle)
#include "skd_ints.h"
struct Opaque_1403b66a0_ret;
// Walks the singly linked list at a1->head, zeroing each link, calling a2(node,a3) or recursively freeing+sub_1415a743c, then clears a1->head/a1->tail.

namespace {
struct Struct_1403b66a0_head;
}

namespace {
// Struct_1403b66a0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b66a0_head {
    void* unk00;                        // 00
    Struct_1403b66a0_head* unk08;       // 08
};
static_assert(sizeof(Struct_1403b66a0_head) == 0x10, "Struct_1403b66a0_head layout");
}

namespace {
// Struct_1403b66a0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b66a0_list {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1403b66a0_list) == 0x10, "Struct_1403b66a0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1403b66a0(Struct_1403b66a0_list* list /* src: GUESS (medium) */, void* (*callback /* src: GUESS (low) */)(void*, long long), long long callbackArg /* src: GUESS (low) */);

extern "C" void* sub_1403b66a0(Struct_1403b66a0_list* list /* src: GUESS (medium) */, void* (*callback /* src: GUESS (low) */)(void*, long long), s64 callbackArg /* src: GUESS (low) */) {
    try {
        Opaque_1403b66a0_ret* ret = 0;  // src: GUESS (medium)
        Struct_1403b66a0_head* node = (Struct_1403b66a0_head*)list->unk08;  // src: GUESS (medium) first link of list
        if (node) {
            do {
                ret = (Opaque_1403b66a0_ret*)(&node->unk08);
                node = node->unk08;
                *(void**)ret = 0;  // unlink the current node before handling it
                if (callback) {
                    ret = (Opaque_1403b66a0_ret*)(callback(list->unk08, callbackArg));
                } else {
                    Struct_1403b66a0_head* head = (Struct_1403b66a0_head*)list->unk08;  // src: GUESS (medium)
                    if (head) {
                        sub_1403b66a0((Struct_1403b66a0_list*)head, 0, 0);
                        operator_delete_sized(head, 0x10);
                    }
                }
                list->unk08 = node;
            } while (node);
            list->unk00 = 0;
        } else {
            list->unk00 = 0;
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
