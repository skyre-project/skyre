// name: ClearNodeList  // src: GUESS (confidence: low) (drains a head-linked list at list+8, calls fnhead,arg per node or frees children)
// Drains a singly-linked list at a1+8: unlinks each node, then calls back fn(head, arg) or recursively frees it.

namespace {
struct Struct_14034c6a0_child;
}

namespace {
// Struct_14034c6a0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034c6a0_child {
    void* unk00;                        // 00
    Struct_14034c6a0_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14034c6a0_child) == 0x10, "Struct_14034c6a0_child layout");
}

namespace {
// Struct_14034c6a0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14034c6a0_list {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14034c6a0_list) == 0x10, "Struct_14034c6a0_list layout");
}
extern "C" void* sub_14034c6a0(Struct_14034c6a0_list* list /* src: GUESS (medium) */, void* fn /* src: GUESS (high) */, long long arg /* src: GUESS (medium) */);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_14034c6a0(Struct_14034c6a0_list* list /* src: GUESS (medium) */, void* fn /* src: GUESS (high) */, long long arg /* src: GUESS (medium) */) {
    try {
        void* ret = 0;  // src: GUESS (low)
        Struct_14034c6a0_child* node = (Struct_14034c6a0_child*)list->head;  // src: GUESS (medium)
        if (node) {
            do {
                ret = &node->next;
                node = node->next;
                *(void**)ret = 0;
                if (fn) {
                    // callback receives the unlinked head and the caller's argument
                    ret = ((void* (*)(void*, long long))fn)(list->head, arg);
                } else {
                    Struct_14034c6a0_child* child = (Struct_14034c6a0_child*)list->head;  // src: GUESS (medium)
                    if (child) {
                        // no callback: drain the child's own list, then release the child block
                        sub_14034c6a0((Struct_14034c6a0_list*)child, 0, 0);
                        ret = ((void* (*)(void*, unsigned))operator_delete_sized)(child, 0x10);
                    }
                }
                list->head = node;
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
