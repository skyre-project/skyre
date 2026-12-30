// name: ClearLinkedListWithCallback  // src: GUESS (confidence: low) (walks node+8 links, invokes callback or frees 0x10-byte nodes, then clears list head)
// Walks the list at a1[1], detaching each node and invoking a2(node, a3) or freeing it (size 0x10); clears a1[0] and a1[1].
#include <windows.h>

namespace {
// Struct_1401b55b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b55b0_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b55b0_node) == 0x10, "Struct_1401b55b0_node layout");
}

namespace {
struct Struct_1401b55b0_head;
}

// Opaque_1401b55b0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b55b0_callbackArg;

namespace {
// Struct_1401b55b0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b55b0_head {
    void* unk00;                        // 00
    Struct_1401b55b0_head* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b55b0_head) == 0x10, "Struct_1401b55b0_head layout");
}

namespace {
// Struct_1401b55b0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b55b0_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b55b0_list) == 0x10, "Struct_1401b55b0_list layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1401b55b0(Struct_1401b55b0_list* list, void* (*callback)(void*, void*), Opaque_1401b55b0_callbackArg* callbackArg);

extern "C" void* sub_1401b55b0(Struct_1401b55b0_list* list /* src: GUESS (medium) */, void* (*callback)(void*, void*)/* src: GUESS (medium) */, Opaque_1401b55b0_callbackArg* callbackArg /* src: GUESS (medium) */) {
    Struct_1401b55b0_node* node = (Struct_1401b55b0_node*)list->next;  // src: GUESS (medium) current list node
    void* ret;  // src: GUESS (medium) return value of the last callback
    try {
        if (node) {
            do {
                void** nextLink = (void**)&node->next;  // src: GUESS (high) next pointer at node+8
                node = (Struct_1401b55b0_node*)*nextLink;
                *nextLink = 0;
                if (callback) {
                    ret = callback(list->next, callbackArg);
                } else {
                    Struct_1401b55b0_head* head = (Struct_1401b55b0_head*)list->next;  // src: GUESS (medium) node being freed
                    if (head) {
                        sub_1401b55b0((Struct_1401b55b0_list*)head, 0, 0);
                        ret = ((void* (*)(void*, int))operator_delete_sized)(head, 0x10);
                    }
                }
                list->next = node;
            } while (node);
            list->unk00 = 0;
        } else {
            list->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
