// name: GHashSet<GFxResource*>::Get  // src: GUESS (confidence: medium) (looks a resource up by address in the chained table and returns its place or null)
// sub_140d062c0: chained hash-table lookup by 64-bit key; returns &node->key or 0.

namespace {
// Struct_140d062c0_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d062c0_base_h {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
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
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d062c0_base) == 0x10, "Struct_140d062c0_base layout");
}

namespace {
// Struct_140d062c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d062c0_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d062c0_node) == 0x10, "Struct_140d062c0_node layout");
}
extern "C" long long sub_140d062c0(long long* a1, unsigned long long* a2) {
    Struct_140d062c0_base* base = (Struct_140d062c0_base*)*a1;
    if (!base)
        return 0;
    unsigned long long key = *a2;
    unsigned long long mask = base->unk08;
    unsigned long long h = mask & (key ^ (key >> 6));
    long long v6 = h;
    Struct_140d062c0_node* node = &((Struct_140d062c0_node*)base)[h + 1];
    if ((long long)node->unk00 == -2 || (mask & (node->unk08 ^ (node->unk08 >> 6))) != h)
        return 0;
    while (1) {
        unsigned long long k = node->unk08;
        if ((mask & (k ^ (k >> 6))) == h && k == key)
            break;
        v6 = node->unk00;
        if (v6 == -1)
            return 0;
        node = &((Struct_140d062c0_node*)base)[((unsigned long long)v6 + 1)];
    }
    if (v6 >= 0)
        return (long long)((char*)&((Struct_140d062c0_base_el*)((Struct_140d062c0_base_h*)base)->unk18)[(unsigned long long)v6]);
    return 0;
}
