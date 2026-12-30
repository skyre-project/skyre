// name: ClearLinkedListNodes  // src: GUESS (confidence: medium) (walks list[1] detaching nodes, applies callback or recursively frees each node; called from a destru)
#include <windows.h>

// Opaque_14017f4a0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f4a0_context;

namespace {
// Struct_14017f4a0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017f4a0_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017f4a0_list) == 0x10, "Struct_14017f4a0_list layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_14017f4a0(Struct_14017f4a0_list* list /* src: GUESS (medium) */, void* (*callback /* src: GUESS (medium) */)(void*, void*), Opaque_14017f4a0_context* context /* src: GUESS (medium) */);

// Walks the singly linked list held at list[1], detaching each node. With a callback it is applied to each node; without one, nodes are destroyed recursively.
extern "C" void* sub_14017f4a0(Struct_14017f4a0_list* list /* src: GUESS (medium) */, void* (*callback /* src: GUESS (medium) */)(void*, void*), Opaque_14017f4a0_context* context /* src: GUESS (medium) */) {
    void* lastSlot;  // src: GUESS (low)
    Struct_14017f4a0_list* node = (Struct_14017f4a0_list*)list->next;  // src: GUESS (medium)
    if (node) {
        do {
            char* nextSlot = (char*)&node->next;  // src: GUESS (medium)
            lastSlot = nextSlot;
            node = (Struct_14017f4a0_list*)*(void**)nextSlot;
            *(void**)nextSlot = 0;
            if (callback) {
                lastSlot = callback(list->next, context);
            } else {
                Struct_14017f4a0_list* head = (Struct_14017f4a0_list*)list->next;  // src: GUESS (medium)
                if (head) {
                    sub_14017f4a0(head, 0, 0);
                    operator_delete_sized(head, 0x10);
                }
            }
            list->next = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return lastSlot;  // src: GUESS (low)
}
