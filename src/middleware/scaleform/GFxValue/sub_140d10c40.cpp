// name: GHashSetBase<GHashNode<GASString,GASMember>>::findIndex_NoCase  // src: GUESS (confidence: medium) (the index of a name in the chained table by its lower case node, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d10c40: chained hash-table lookup over 0x30-byte buckets; returns entry index or -1.

namespace {
// Struct_140d10c40_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10c40_a2 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}

namespace {
// Struct_140d10c40_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d10c40_unk10_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140d10c40_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10c40_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}

namespace {
// Struct_140d10c40_searchedNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10c40_searchedNode {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140d10c40_v2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10c40_v2_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d10c40_v2_2) == 0x18, "Struct_140d10c40_v2_2 layout");
}

namespace {
// Struct_140d10c40_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10c40_v9 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140d10c40_v9) == 0x10, "Struct_140d10c40_v9 layout");
}

namespace {
// Struct_140d10c40_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10c40_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d10c40_v10) == 0x18, "Struct_140d10c40_v10 layout");
}

namespace {
// Struct_140d10c40_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10c40_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d10c40_v2) == 0x10, "Struct_140d10c40_v2 layout");
}
typedef unsigned long long u64;
extern "C" void GASString_ResolveLowercase_Impl(u64* self);  // 140d0aa20
extern "C" u64 sub_140d10c40(u64* members /* src: GUESS (medium) */, u64* a2) {
    Struct_140d10c40_v2* hashTable = (Struct_140d10c40_v2*)*members;
    if (!hashTable)
        return 0xFFFFFFFFFFFFFFFFull;
    u64 unk08 = hashTable->unk08;
    u64 homeSlot = (u64) * (unsigned*)&((Struct_140d10c40_a2*)(*(char**)*a2))->unk14 & unk08;
    u64 result = homeSlot;
    u64* entry = (u64*)&((Struct_140d10c40_unk10_el*)(((Struct_140d10c40_v2_2*)hashTable)->unk10))[homeSlot];
    if (entry[0] == 0xFFFFFFFFFFFFFFFEull ||
        ((u64) * (unsigned*)&((Struct_140d10c40_unk08*)(((Struct_140d10c40_v9*)entry)->unk08))->unk14 & unk08) != homeSlot)
        return 0xFFFFFFFFFFFFFFFFull;
    for (;;) {
        u64 v10 = entry[1];
        if (((u64)((Struct_140d10c40_v10*)v10)->unk14 & (u64)hashTable->unk08) == homeSlot) {
            u64 searchedNode = *a2;
            if (!((Struct_140d10c40_v10*)v10)->unk08) {
                GASString_ResolveLowercase_Impl((u64*)v10);
                v10 = entry[1];
            }
            if (*(u64*)&((Struct_140d10c40_searchedNode*)(*(u64*)searchedNode))->unk08 == ((Struct_140d10c40_v10*)v10)->unk08)
                break;
        }
        result = entry[0];
        if (entry[0] == 0xFFFFFFFFFFFFFFFFull)
            return 0xFFFFFFFFFFFFFFFFull;
        hashTable = (Struct_140d10c40_v2*)*members;
        entry = (u64*)&((Struct_140d10c40_unk10_el*)(((Struct_140d10c40_v2_2*)hashTable)->unk10))[result];
    }
    return result;
}
