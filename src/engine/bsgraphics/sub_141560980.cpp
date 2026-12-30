// name: ScanSortedKeyListForFlag  // src: GUESS (confidence: low) (walks a linked list at self+0x58 with keys bounded by min/max, returns 1 on matching flag bits from )
// sub_141560980: scan node list at this+0x58 (bounded by a3, filtered by a2 and sub_14154f720 flags)

namespace {
// Struct_141560980_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141560980_self {
    unsigned char _pad_0[0x58];
    unsigned char headKey[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long headNext;                    // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_141560980_self) == 0x68, "Struct_141560980_self layout");
}

namespace {
// Struct_141560980_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141560980_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141560980_node) == 0x10, "Struct_141560980_node layout");
}
extern "C" unsigned int sub_14154f720(int);

extern "C" char sub_141560980(Struct_141560980_self* self /* src: GUESS (high) */, unsigned int minKey /* src: GUESS (medium) */, unsigned int maxKey /* src: GUESS (medium) */) {
    Struct_141560980_node* node = (Struct_141560980_node*)&self->headKey;  // src: GUESS (medium) list head lives at +0x58
    if (self->headNext == 0 && node->key == 0)
        return 0;
    if (!node)
        return 0;
    for (;;) {
        unsigned int key = node->key;  // src: GUESS (medium)
        if (key > maxKey)
            return 0;
        if (key < minKey)
            goto next;
        {
            int flags = sub_14154f720(key);  // src: GUESS (medium)
            if (flags >= 0x800) {
                if ((flags & 0x7800) == 0x4000)
                    return 1;
                goto next;
            }
            if (flags & 8)
                return 1;
        }
        if (!node)
            return 0;
        continue;
    next:
        node = (Struct_141560980_node*)node->next;  // next link at +8
        if (!node)
            return 0;
    }
}
