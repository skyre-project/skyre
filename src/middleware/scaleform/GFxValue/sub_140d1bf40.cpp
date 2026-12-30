// name: GHashSetBase<GHashNode<GASString,GASValue>>::findIndex_NoCase  // src: GUESS (confidence: medium) (the index of a name in the chained table by its lower case node, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140d1bf40_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1bf40_a2 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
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
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d1bf40_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1bf40_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1bf40_unk08) == 0x18, "Struct_140d1bf40_unk08 layout");
}

namespace {
// Struct_140d1bf40_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1bf40_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1bf40_v2) == 0x18, "Struct_140d1bf40_v2 layout");
}

namespace {
// Struct_140d1bf40_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1bf40_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1bf40_v10) == 0x18, "Struct_140d1bf40_v10 layout");
}

namespace {
// Struct_140d1bf40_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1bf40_v9 {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long entryKey;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1bf40_v9) == 0x10, "Struct_140d1bf40_v9 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20

extern "C" unsigned long long sub_140d1bf40(unsigned long long* table /* src: GUESS (low) */, unsigned long long* keyRef /* src: GUESS (high) */) {
    Struct_140d1bf40_v2* hashTable = (Struct_140d1bf40_v2*)*table;
    if (!hashTable) return 0xFFFFFFFFFFFFFFFFull;
    unsigned long long unk08 = hashTable->sizeMask;
    unsigned long long homeSlot = (unsigned long long)((Struct_140d1bf40_a2*)(*(unsigned long long*)*keyRef))->hashFlags & unk08;
    unsigned long long unk00 = homeSlot;
    Struct_140d1bf40_v9* entry = (Struct_140d1bf40_v9*)&((Struct_140d1bf40_unk10_el*)(&hashTable->entries))[homeSlot];
    if (entry->nextInChain == 0xFFFFFFFFFFFFFFFEull ||
        (unk08 & (unsigned long long)((Struct_140d1bf40_unk08*)entry->entryKey)->hashFlags) != homeSlot)
        return 0xFFFFFFFFFFFFFFFFull;
    for (;;) {
        Struct_140d1bf40_v10* entryKey = (Struct_140d1bf40_v10*)entry->entryKey;
        if ((hashTable->sizeMask & (unsigned long long)entryKey->hashFlags) == homeSlot) {
            unsigned long long searchKey = *keyRef;
            if (entryKey->lowercaseNode == 0) {
                GASString_ResolveLowercase_Impl((unsigned long long*)entry->entryKey);
                entryKey = (Struct_140d1bf40_v10*)entry->entryKey;
            }
            if (((Struct_140d1bf40_searchKey*)(*(unsigned long long*)searchKey))->lowercaseNode == entryKey->lowercaseNode)
                break;
        }
        unk00 = entry->nextInChain;
        if (unk00 == 0xFFFFFFFFFFFFFFFFull)
            return 0xFFFFFFFFFFFFFFFFull;
        hashTable = (Struct_140d1bf40_v2*)*table;
        entry = (Struct_140d1bf40_v9*)&((Struct_140d1bf40_unk10_el*)(&hashTable->entries))[unk00];
    }
    return unk00;
}
