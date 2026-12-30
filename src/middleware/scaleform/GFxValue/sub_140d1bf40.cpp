// name: GHashSetBase<GHashNode<GASString,GASValue>>::findIndex_NoCase  // src: GUESS (confidence: medium) (the index of a name in the chained table by its lower case node, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140d1bf40_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1bf40_a2 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}

namespace {
// Struct_140d1bf40_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1bf40_unk10_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140d1bf40_searchKey: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1bf40_searchKey {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140d1bf40_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1bf40_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d1bf40_unk08) == 0x18, "Struct_140d1bf40_unk08 layout");
}

namespace {
// Struct_140d1bf40_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1bf40_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d1bf40_v2) == 0x18, "Struct_140d1bf40_v2 layout");
}

namespace {
// Struct_140d1bf40_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1bf40_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d1bf40_v10) == 0x18, "Struct_140d1bf40_v10 layout");
}

namespace {
// Struct_140d1bf40_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1bf40_v9 {
    unsigned long long unk00;           // 00
    unsigned long long entryKey;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1bf40_v9) == 0x10, "Struct_140d1bf40_v9 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20

extern "C" unsigned long long sub_140d1bf40(unsigned long long* table /* src: GUESS (low) */, unsigned long long* keyRef /* src: GUESS (high) */) {
    Struct_140d1bf40_v2* hashTable = (Struct_140d1bf40_v2*)*table;
    if (!hashTable) return 0xFFFFFFFFFFFFFFFFull;
    unsigned long long unk08 = hashTable->unk08;
    unsigned long long homeSlot = (unsigned long long)((Struct_140d1bf40_a2*)(*(unsigned long long*)*keyRef))->unk14 & unk08;
    unsigned long long unk00 = homeSlot;
    Struct_140d1bf40_v9* entry = (Struct_140d1bf40_v9*)&((Struct_140d1bf40_unk10_el*)(&hashTable->unk10))[homeSlot];
    if (entry->unk00 == 0xFFFFFFFFFFFFFFFEull ||
        (unk08 & (unsigned long long)((Struct_140d1bf40_unk08*)entry->entryKey)->unk14) != homeSlot)
        return 0xFFFFFFFFFFFFFFFFull;
    for (;;) {
        Struct_140d1bf40_v10* entryKey = (Struct_140d1bf40_v10*)entry->entryKey;
        if ((hashTable->unk08 & (unsigned long long)entryKey->unk14) == homeSlot) {
            unsigned long long searchKey = *keyRef;
            if (entryKey->unk08 == 0) {
                GASString_ResolveLowercase_Impl((unsigned long long*)entry->entryKey);
                entryKey = (Struct_140d1bf40_v10*)entry->entryKey;
            }
            if (((Struct_140d1bf40_searchKey*)(*(unsigned long long*)searchKey))->unk08 == entryKey->unk08)
                break;
        }
        unk00 = entry->unk00;
        if (unk00 == 0xFFFFFFFFFFFFFFFFull)
            return 0xFFFFFFFFFFFFFFFFull;
        hashTable = (Struct_140d1bf40_v2*)*table;
        entry = (Struct_140d1bf40_v9*)&((Struct_140d1bf40_unk10_el*)(&hashTable->unk10))[unk00];
    }
    return unk00;
}
