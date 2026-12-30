// name: ClearLinkedList  // src: GUESS (confidence: medium) (walks and unlinks list at list[1], frees nodes or invokes callback, called from ClearVariables)
#include "skd_ints.h"
struct Opaque_140346dd0_result;
// Walks and unlinks the singly-linked list headed at a1[1], invoking a2 per node or freeing via sub_1415a743c.

namespace {
// Struct_140346dd0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140346dd0_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346dd0_list) == 0x10, "Struct_140346dd0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_140346dd0(Struct_140346dd0_list* list /* src: GUESS (medium) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, s64 callbackArg /* src: GUESS (low) */) throw(...) {
    Struct_140346dd0_list* node = (Struct_140346dd0_list*)list->next;  // src: GUESS (medium)
    Opaque_140346dd0_result* result;  // src: GUESS (low)
    if (node) {
        do {
            result = (Opaque_140346dd0_result*)(&node->next);
            node = (Struct_140346dd0_list*)node->next;
            *(void**)result = 0;  // unlink the current node
            if (callback) {
                result = (Opaque_140346dd0_result*)callback(list->next, callbackArg);
            } else {
                Struct_140346dd0_list* head = (Struct_140346dd0_list*)list->next;  // src: GUESS (medium)
                if (head) {
                    // free the owned sub-list before releasing the head node
                    CallNoexcept(sub_140346dd0, (Struct_140346dd0_list*)list->next, nullptr, 0);
                    operator_delete_sized(head, 16);
                }
            }
            list->next = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
