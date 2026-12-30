// name: ClearLinkedList  // src: GUESS (confidence: medium) (walks nodes via next at +8, optional per-node callback, else recursively clears and frees each node)
// Clears a singly linked list rooted at a1[1]; calls a2(node,a3) per node or recursively frees with sub_1415a743c.
struct Opaque_140eb41a0_ret;

// Opaque_140eb41a0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb41a0_context;

namespace {
// Struct_140eb41a0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb41a0_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb41a0_list) == 0x10, "Struct_140eb41a0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_140eb41a0(Struct_140eb41a0_list* list /* src: GUESS (medium) */, void* (*callback)(void*, void*)/* src: GUESS (medium) */, Opaque_140eb41a0_context* context /* src: GUESS (low) */);

extern "C" void* sub_140eb41a0(Struct_140eb41a0_list* list /* src: GUESS (medium) */, void* (*callback)(void*, void*)/* src: GUESS (medium) */, Opaque_140eb41a0_context* context /* src: GUESS (low) */) {
    Struct_140eb41a0_list* node = (Struct_140eb41a0_list*)list->next;  // src: GUESS (medium)
    Opaque_140eb41a0_ret* ret;  // src: GUESS (low)
    if (node) {
        do {
            ret = (Opaque_140eb41a0_ret*)(&node->next);
            node = (Struct_140eb41a0_list*)node->next;
            *(void**)ret = 0;
            if (callback) {
                ret = (Opaque_140eb41a0_ret*)(callback(list->next, context));
            } else {
                Struct_140eb41a0_list* head = (Struct_140eb41a0_list*)list->next;  // src: GUESS (low)
                if (head) {
                    sub_140eb41a0(head, 0, 0);
                    ret = (Opaque_140eb41a0_ret*)(((void* (*)(void*, int))operator_delete_sized)(head, 0x10));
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
