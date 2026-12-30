// name: GHashSet<GFxResource*>::Get  // src: GUESS (confidence: medium) (looks a resource up by address in the chained table and returns its place or null)
// sub_140d062c0: chained hash-table lookup by 64-bit key; returns &node->key or 0.

namespace {
// Struct_140d062c0_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d062c0_base_h {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d062c0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d062c0_base_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140d062c0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d062c0_base {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d062c0_base) == 0x10, "Struct_140d062c0_base layout");
}

namespace {
// Struct_140d062c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d062c0_node {
    unsigned long long slotIndex;           // 00  src: GUESS (low)
    unsigned long long key;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d062c0_node) == 0x10, "Struct_140d062c0_node layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d062c0(long long* tableRef /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */) {
    Struct_140d062c0_base* base = (Struct_140d062c0_base*)*tableRef;
    if (!base)
        return 0;
    unsigned long long key = *keyPtr;
    unsigned long long mask = base->mask;
    unsigned long long h = mask & (key ^ (key >> 6));
    long long slotIndex = h;
    Struct_140d062c0_node* node = &((Struct_140d062c0_node*)base)[h + 1];
    if ((long long)node->slotIndex == -2 || (mask & (node->key ^ (node->key >> 6))) != h)
        return 0;
    while (1) {
        unsigned long long k = node->key;
        if ((mask & (k ^ (k >> 6))) == h && k == key)
            break;
        slotIndex = node->slotIndex;
        if (slotIndex == -1)
            return 0;
        node = &((Struct_140d062c0_node*)base)[((unsigned long long)slotIndex + 1)];
    }
    if (slotIndex >= 0)
        return (long long)((char*)&((Struct_140d062c0_base_el*)((Struct_140d062c0_base_h*)base)->entries)[(unsigned long long)slotIndex]);
    return 0;
}
