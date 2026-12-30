// name: ClearNodeListRecursive  // src: GUESS (confidence: low) (walks owner[1] chain, recurses on each child, frees 0x10-byte nodes, zeroes owner[0])
// Recursively frees a singly linked node list hanging off a1[1] (sized delete of 0x10-byte nodes).

namespace {
// Struct_14018ea50_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018ea50_child {
    long long unk00;                    // 00
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018ea50_child) == 0x10, "Struct_14018ea50_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long* sub_14018ea50(Struct_14018ea50_child* owner /* src: GUESS (low) */);

extern "C" long long* sub_14018ea50(Struct_14018ea50_child* owner /* src: GUESS (low) */) {
    long long* link = 0;  // src: GUESS (low)
    Struct_14018ea50_child* node = (Struct_14018ea50_child*)owner->next;  // src: GUESS (medium)
    if (node) {
        do {
            link = &node->next;
            node = (Struct_14018ea50_child*)node->next;
            *link = 0;
            Struct_14018ea50_child* child = (Struct_14018ea50_child*)owner->next;  // src: GUESS (medium)
            if (child) {
                sub_14018ea50(child);
                // sized free of the child node (0x10 bytes)
                link = ((long long* (*)(long long, unsigned))operator_delete_sized)((long long)child, 0x10);
            }
            owner->next = (long long)node;
        } while (node);
        owner->unk00 = 0;
    } else {
        owner->unk00 = 0;
    }
    return link;  // src: GUESS (low)
}
