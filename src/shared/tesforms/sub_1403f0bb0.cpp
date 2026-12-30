// name: ClearLinkedListNodes  // src: GUESS (confidence: low) (walks list[1] chain, detaches each node, calls callback or frees child recursively, then zeroes list)
// Detaches and releases list nodes at a1[1]; a2 (if set) is a callback, else recursive free + sub_1415a743c(node,0x10).

namespace {
struct Struct_1403f0bb0_child;
}

// Opaque_1403f0bb0_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f0bb0_userData;

namespace {
// Struct_1403f0bb0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f0bb0_child {
    void* unk00;                        // 00
    Struct_1403f0bb0_child* unk08;      // 08
};
static_assert(sizeof(Struct_1403f0bb0_child) == 0x10, "Struct_1403f0bb0_child layout");
}

namespace {
// Struct_1403f0bb0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f0bb0_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f0bb0_list) == 0x10, "Struct_1403f0bb0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void** sub_1403f0bb0(Struct_1403f0bb0_list* list /* src: GUESS (medium) */, void* (*callback)(void*, void*)/* src: GUESS (medium) */, Opaque_1403f0bb0_userData* userData /* src: GUESS (low) */) {
    void** ret;  // src: GUESS (medium)
    Struct_1403f0bb0_list* node = (Struct_1403f0bb0_list*)list->next;  // src: GUESS (medium)
    if (node) {
        do {
            ret = &node->next;
            node = (Struct_1403f0bb0_list*)node->next;
            *ret = 0;
            if (callback) {
                ret = (void**)callback(list->next, userData);
            } else {
                Struct_1403f0bb0_child* child = (Struct_1403f0bb0_child*)list->next;  // src: GUESS (medium)
                if (child) {
                    sub_1403f0bb0((Struct_1403f0bb0_list*)child, 0, 0);
                    operator_delete_sized(child, 0x10);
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
