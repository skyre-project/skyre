// name: BSSimpleList<RANK_DATA *>::RemoveAll  // src: GUESS (confidence: medium) (unlinks and frees every node, optional callback, clears head; used on faction rankData)
#include "skd_ints.h"
#include "types/_nested.h"
struct Opaque_1403b66a0_ret;
// Walks the singly linked list at a1->head, zeroing each link, calling a2(node,a3) or recursively freeing+sub_1415a743c, then clears a1->head/a1->tail.

namespace {
struct Struct_1403b66a0_head;
}

namespace {
// Struct_1403b66a0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b66a0_head {
    void* unk00;                        // 00
    Struct_1403b66a0_head* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b66a0_head) == 0x10, "Struct_1403b66a0_head layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_1403b66a0(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */, void* (*callback /* src: GUESS (low) */)(void*, long long), long long callbackArg /* src: GUESS (low) */) throw(...);

extern "C" void sub_1403b66a0(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */, void* (*callback /* src: GUESS (low) */)(void*, long long), s64 callbackArg /* src: GUESS (low) */) throw(...) {
    Opaque_1403b66a0_ret* ret = 0;  // src: GUESS (medium)
    Struct_1403b66a0_head* node = (Struct_1403b66a0_head*)list->next;  // src: GUESS (medium) first link of list
    if (node) {
        do {
            ret = (Opaque_1403b66a0_ret*)(&node->next);
            node = node->next;
            *(void**)ret = 0;  // unlink the current node before handling it
            if (callback) {
                ret = (Opaque_1403b66a0_ret*)(callback((void *)list->next, callbackArg));
            } else {
                Struct_1403b66a0_head* head = (Struct_1403b66a0_head*)list->next;  // src: GUESS (medium)
                if (head) {
                    CallNoexcept(sub_1403b66a0, (clib::BSSimpleList<void *>*)head, nullptr, 0);
                    operator_delete_sized(head, 0x10);
                }
            }
            list->next = (clib::BSSimpleList<void *> *)node;
        } while (node);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
