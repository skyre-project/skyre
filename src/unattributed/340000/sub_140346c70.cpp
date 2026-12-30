// name: ClearLinkedList  // src: GUESS (confidence: medium) (walks list[1] chain, optional per-node callback else recursive clear and free of 0x10 nodes, zeroes )
// Walks and releases a linked list headed at a1[1]; optional per-node callback a2(node, a3), else recurse and free node (size 0x10).
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140346c70_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140346c70_head {
    long long unk00;                    // 00
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346c70_head) == 0x10, "Struct_140346c70_head layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long* sub_140346c70(Struct_140346c70_head* list, long long (*callback)(long long, long long), long long callbackArg);

extern "C" long long* sub_140346c70(Struct_140346c70_head* list /* src: GUESS (medium) */, long long (*callback)(long long, long long) /* src: GUESS (medium) */, s64 callbackArg /* src: GUESS (medium) */) {
    try {
        long long* ret = 0;  // src: GUESS (low)
        Struct_140346c70_head* node = (Struct_140346c70_head*)list->next;  // src: GUESS (medium)
        if (node) {
            do {
                ret = &node->next;
                node = (Struct_140346c70_head*)node->next;
                *ret = 0;
                if (callback) {
                    ret = (long long*)callback(list->next, callbackArg);
                } else {
                    Struct_140346c70_head* head = (Struct_140346c70_head*)list->next;  // src: GUESS (medium)
                    if (head) {
                        sub_140346c70(head, 0, 0);
                        operator_delete_sized(head, 0x10);
                    }
                }
                list->next = (long long)node;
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
