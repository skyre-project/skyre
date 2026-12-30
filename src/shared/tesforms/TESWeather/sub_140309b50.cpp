// name: FreeSimpleListNodes  // src: GUESS (confidence: medium) (recursive teardown of a linked chain via list[1], frees each node with 0x10 size, called from the de)
// sub_140309b50: recursive list teardown (unlink nodes, recurse on saved head, free each with size 0x10)

namespace {
// Struct_140309b50_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140309b50_child {
    long long unk00;                    // 00
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140309b50_child) == 0x10, "Struct_140309b50_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_140309b50(Struct_140309b50_child* list /* src: GUESS (medium) */) {
    long long* ret = 0;  // src: GUESS (low) return value, last cast/free result
    Struct_140309b50_child* node = (Struct_140309b50_child*)list->next;  // src: GUESS (medium) current node in the chain
    if (node) {
        Struct_140309b50_child* child;  // src: GUESS (medium) saved head of a nested chain
        do {
            ret = &node->next;  // next-link slot of the current node
            node = (Struct_140309b50_child*)node->next;
            *ret = 0;
            child = (Struct_140309b50_child*)list->next;
            if (child) {
                sub_140309b50(child);
                // frees the nested node; size 0x10 per the allocator call
                ret = (long long*)((void* (*)(long long, int))operator_delete_sized)((long long)child, 0x10);
            }
            list->next = (long long)node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return ret;  // src: GUESS (low)
}
