// name: BSSimpleList_Clear  // src: GUESS (confidence: low) (walks a singly linked list, unlinks each node, optionally calls a callback, else recursively clears )
#include "skd_ints.h"

namespace {
// Struct_1405ecf40_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ecf40_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ecf40_list) == 0x10, "Struct_1405ecf40_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1405ecf40(Struct_1405ecf40_list* list /* src: GUESS (medium) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, long long context /* src: GUESS (low) */);

extern "C" void* sub_1405ecf40(Struct_1405ecf40_list* list /* src: GUESS (low) */, long long (*callback /* src: GUESS (low) */)(void*, long long), s64 context /* src: GUESS (low) */) {
    Struct_1405ecf40_list* node = (Struct_1405ecf40_list*)list->next;  // src: GUESS (medium)
    void* lastLink;  // src: GUESS (medium)
    if (node) {
        do {
            void** link = &node->next;  // src: GUESS (medium)
            lastLink = link;
            node = (Struct_1405ecf40_list*)*link;
            *link = 0;
            if (callback) {
                // with a callback, pass each unlinked node to it
                lastLink = (void*)callback(list->next, context);
            } else {
                Struct_1405ecf40_list* child = (Struct_1405ecf40_list*)list->next;  // src: GUESS (medium)
                if (child) {
                    // no callback: recursively clear the child, then free it
                    sub_1405ecf40(child, 0, 0);
                    operator_delete_sized(child, 0x10);
                }
            }
            list->next = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return lastLink;  // src: GUESS (low)
}
