// name: DestroyLinkedNodeChain  // src: GUESS (confidence: medium) (recursively frees each head node of size 16 via sub_1415a743c, zeroes list head and links)
// sub_14017b760: recursive linked-list teardown (clears a1->head chain, frees nodes of size 0x10)

namespace {
// Struct_14017b760_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017b760_child {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14017b760_child) == 0x10, "Struct_14017b760_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_14017b760(Struct_14017b760_child* list /* src: GUESS (medium) */) {
    long long* lastLink = 0;  // src: GUESS (medium) address of the last node's link field
    try {
        Struct_14017b760_child* node = (Struct_14017b760_child*)list->unk08;  // src: GUESS (medium) head node
        if (node) {
            do {
                lastLink = &node->unk08;
                node = (Struct_14017b760_child*)node->unk08;
                *lastLink = 0;
                Struct_14017b760_child* child = (Struct_14017b760_child*)list->unk08;  // src: GUESS (medium) current head to tear down
                if (child) {
                    sub_14017b760(child);
                    operator_delete_sized(child, 16);
                }
                list->unk08 = (long long)node;
            } while (node);
            list->unk00 = 0;
        } else {
            list->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
    return lastLink;  // src: GUESS (low)
}
