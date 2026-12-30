// name: GHashSetBase<GASString>::findIndex_CaseCheck  // src: GUESS (confidence: medium) (the index of a string in the chained table, by address or by text without case, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hash-bucket chain lookup: returns chain index of *a2 in table *a1, or -1.

namespace {
// Struct_140d1c030_tableData_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1c030_tableData_el {
    unsigned char entries[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140d1c030_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1c030_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c030_unk08) == 0x18, "Struct_140d1c030_unk08 layout");
}

namespace {
// Struct_140d1c030_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c030_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c030_v2) == 0x10, "Struct_140d1c030_v2 layout");
}

namespace {
// Struct_140d1c030_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c030_v5 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c030_v5) == 0x18, "Struct_140d1c030_v5 layout");
}

namespace {
// Struct_140d1c030_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c030_v10 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c030_v10) == 0x18, "Struct_140d1c030_v10 layout");
}

namespace {
// Struct_140d1c030_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c030_v9 {
    unsigned long long nextIndex;           // 00  src: GUESS (medium)
    unsigned long long entryNode;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1c030_v9) == 0x10, "Struct_140d1c030_v9 layout");
}
extern "C" unsigned long long sub_140d1c030(long long* table /* src: GUESS (low) */, long long* searchRef /* src: GUESS (medium) */) {
    Struct_140d1c030_v2* tableData = (Struct_140d1c030_v2*)*table;
    if (!tableData)
        return 0xFFFFFFFFFFFFFFFFull;
    unsigned long long unk08 = tableData->sizeMask;
    Struct_140d1c030_v5* searchedNode = (Struct_140d1c030_v5*)*searchRef;
    unsigned long long slotIndex = (unsigned long long)searchedNode->hashFlags & unk08;
    unsigned long long result = slotIndex;
    unsigned long long slotOffset = slotIndex + 4 * slotIndex + 2;
    Struct_140d1c030_v9* entry = (Struct_140d1c030_v9*)&((Struct_140d1c030_tableData_el*)tableData)[slotOffset];
    if (entry->nextIndex == 0xFFFFFFFFFFFFFFFEull ||
        ((unsigned long long)((Struct_140d1c030_unk08*)entry->entryNode)->hashFlags & unk08) != slotIndex)
        return 0xFFFFFFFFFFFFFFFFull;
    for (;;) {
        Struct_140d1c030_v10* entryNode = (Struct_140d1c030_v10*)entry->entryNode;
        if (((unsigned long long)entryNode->hashFlags & unk08) == slotIndex &&
            (long long)entryNode == (long long)searchedNode)
            break;
        result = entry->nextIndex;
        if (entry->nextIndex == 0xFFFFFFFFFFFFFFFFull)
            return 0xFFFFFFFFFFFFFFFFull;
        entry = (Struct_140d1c030_v9*)&((Struct_140d1c030_tableData_el*)tableData)[(result + 4 * result + 2)];
    }
    return result;
}
