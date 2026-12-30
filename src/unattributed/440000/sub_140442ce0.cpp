// name: BSSimpleList::ClearNodes  // src: GUESS (confidence: medium) (walks list[1] nodes, unlinks each, calls per-node callback or recursively destroys child, then zeroe)
// Walks and detaches a singly linked list at a1[1]; calls a2 per node or recursively destroys it via sub_1415a743c.
#include "types/Struct_140441930.h"
struct Opaque_140442ce0_ret;

// Opaque_140442ce0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140442ce0_context;

namespace {
// Struct_140442ce0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140442ce0_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140442ce0_list) == 0x10, "Struct_140442ce0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_140442ce0(Struct_140442ce0_list* list /* src: GUESS (medium) */, void* (*perNodeFn)(void*, void*)/* src: GUESS (medium) */, Opaque_140442ce0_context* context /* src: GUESS (low) */) {
    Struct_140442ce0_list* node = (Struct_140442ce0_list*)list->next;  // src: GUESS (medium)
    Opaque_140442ce0_ret* ret;  // src: GUESS (medium)
    if (node) {
        do {
            ret = (Opaque_140442ce0_ret*)(&node->next);
            node = (Struct_140442ce0_list*)node->next;
            *(void**)ret = 0;  // unlink the current node before handling it
            if (perNodeFn) {
                ret = (Opaque_140442ce0_ret*)(perNodeFn(list->next, context));
            } else {
                Struct_140441930* child = (Struct_140441930*)list->next;  // src: GUESS (medium)
                if (child) {
                    sub_140442ce0((Struct_140442ce0_list*)child, 0, 0);
                    ret = (Opaque_140442ce0_ret*)(((void* (*)(void*, unsigned))operator_delete_sized)(child, 0x10));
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
