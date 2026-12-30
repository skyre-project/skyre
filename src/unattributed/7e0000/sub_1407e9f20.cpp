// name: BSSimpleList_Clear  // src: GUESS (confidence: medium) (walks singly linked list from list[1], detaches each node, calls optional callback or recursively fr)
#include <windows.h>
#include "skd_ints.h"
struct Opaque_1407e9f20_ret;

namespace {
struct Struct_1407e9f20_head;
}

namespace {
// Struct_1407e9f20_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e9f20_head {
    void* unk00;                        // 00
    Struct_1407e9f20_head* unk08;       // 08
};
static_assert(sizeof(Struct_1407e9f20_head) == 0x10, "Struct_1407e9f20_head layout");
}

namespace {
// Struct_1407e9f20_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e9f20_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e9f20_list) == 0x10, "Struct_1407e9f20_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1407e9f20(Struct_1407e9f20_list* list /* src: GUESS (medium) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, long long callbackArg /* src: GUESS (medium) */);
// name: ListClear  // src: GUESS (confidence: low) (singly linked list walk, frees nodes via sub_1415a743c)
extern "C" void* sub_1407e9f20(Struct_1407e9f20_list* list /* src: GUESS (medium) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, s64 callbackArg /* src: GUESS (medium) */) {
    Struct_1407e9f20_list* node = (Struct_1407e9f20_list*)list->next;  // src: GUESS (medium)
    Opaque_1407e9f20_ret* ret;  // src: GUESS (medium)
    if (node) {
        do {
            // Unlink the current node: detach its next pointer before handling it.
            ret = (Opaque_1407e9f20_ret*)(&node->next);
            node = (Struct_1407e9f20_list*)node->next;
            *(void**)ret = 0;
            if (callback) {
                ret = (Opaque_1407e9f20_ret*)callback(list->next, callbackArg);
            } else {
                Struct_1407e9f20_head* head = (Struct_1407e9f20_head*)list->next;  // src: GUESS (medium)
                if (head) {
                    sub_1407e9f20((Struct_1407e9f20_list*)head, 0, 0);
                    ret = (Opaque_1407e9f20_ret*)(((void* (*)(void*, int))operator_delete_sized)(head, 0x10));
                }
            }
            list->next = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return ret;  // src: GUESS (low)
}
