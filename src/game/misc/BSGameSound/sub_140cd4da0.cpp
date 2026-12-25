// name: AppendNodeToTailList  // src: GUESS (confidence: medium) (links node at tail, sets prev/next at +0x30/+0x38, returns old tail)
// sub_140cd4da0: append node (a2) to a doubly-linked list {tail +0, head +8}; node links: prev +0x30, next +0x38.
// Returns the old tail (null when the list was empty).

namespace {
// Struct_140cd4da0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4da0_node {
    unsigned char _pad_0[0x30];
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_140cd4da0_node) == 0x40, "Struct_140cd4da0_node layout");
}

namespace {
// Struct_140cd4da0_oldTail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4da0_oldTail {
    unsigned char _pad_0[0x38];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140cd4da0_oldTail) == 0x40, "Struct_140cd4da0_oldTail layout");
}

namespace {
// Struct_140cd4da0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd4da0_list {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140cd4da0_list) == 0x10, "Struct_140cd4da0_list layout");
}
extern "C" void* sub_140cd4da0(Struct_140cd4da0_list* list /* src: GUESS (medium) */, Struct_140cd4da0_node* node /* src: GUESS (medium) */) {
    long long tail = list->unk00;  // src: GUESS (high)
    if (tail == 0 && list->unk08 == 0) {
        // Empty list: node becomes both head and tail.
        list->unk08 = (long long)node;
        list->unk00 = (long long)node;
        return 0;
    }
    node->unk30 = tail;
    node->unk38 = 0;
    Struct_140cd4da0_oldTail* oldTail = (Struct_140cd4da0_oldTail*)list->unk00;  // src: GUESS (high)
    oldTail->unk38 = (long long)node;
    list->unk00 = (long long)node;
    return oldTail;
}
