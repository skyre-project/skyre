// name: GHashSetBase<GASString>::findIndex_LocalFrame  // src: GUESS (confidence: medium) (the index of a string in the chained table by its hash and address, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Chain lookup in a hash table keyed by object hash (+0x14); returns matched index or -1.

namespace {
// Struct_140d1c0c0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1c0c0_unk10_el {
    unsigned char entries[0x30];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140d1c0c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1c0c0_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c0c0_unk08) == 0x18, "Struct_140d1c0c0_unk08 layout");
}

namespace {
// Struct_140d1c0c0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c0c0_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c0c0_v2) == 0x18, "Struct_140d1c0c0_v2 layout");
}

namespace {
// Struct_140d1c0c0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c0c0_v8 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c0c0_v8) == 0x18, "Struct_140d1c0c0_v8 layout");
}

namespace {
// Struct_140d1c0c0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c0c0_v5 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c0c0_v5) == 0x18, "Struct_140d1c0c0_v5 layout");
}

namespace {
// Struct_140d1c0c0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c0c0_v7 {
    unsigned long long nextIndex;           // 00  src: GUESS (medium)
    unsigned long long entryKey;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1c0c0_v7) == 0x10, "Struct_140d1c0c0_v7 layout");
}
extern "C" unsigned long long sub_140d1c0c0(long long* table /* src: GUESS (low) */, long long* keyRef /* src: GUESS (medium) */) {
    Struct_140d1c0c0_v2* hashTable = (Struct_140d1c0c0_v2*)*table;
    if (!hashTable)
        return 0xFFFFFFFFFFFFFFFFULL;
    unsigned long long unk08 = hashTable->sizeMask;
    Struct_140d1c0c0_v5* keyNode = (Struct_140d1c0c0_v5*)*keyRef;
    unsigned long long homeSlot = (unsigned long long)keyNode->hashFlags & unk08;
    unsigned long long result = homeSlot;
    Struct_140d1c0c0_v7* entry = (Struct_140d1c0c0_v7*)&((Struct_140d1c0c0_unk10_el*)(&hashTable->entries))[homeSlot];
    if (entry->nextIndex == 0xFFFFFFFFFFFFFFFEULL ||
        ((unsigned long long)((Struct_140d1c0c0_unk08*)entry->entryKey)->hashFlags & unk08) != homeSlot)
        return 0xFFFFFFFFFFFFFFFFULL;
    while (1) {
        Struct_140d1c0c0_v8* entryKey = (Struct_140d1c0c0_v8*)entry->entryKey;
        if (((unsigned long long)entryKey->hashFlags & unk08) == homeSlot && (unsigned long long)entryKey == (unsigned long long)keyNode)
            break;
        result = entry->nextIndex;
        if (result == 0xFFFFFFFFFFFFFFFFULL)
            return 0xFFFFFFFFFFFFFFFFULL;
        entry = (Struct_140d1c0c0_v7*)&((Struct_140d1c0c0_unk10_el*)(&hashTable->entries))[result];
    }
    return result;
}
