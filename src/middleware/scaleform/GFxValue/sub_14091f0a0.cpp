// name: EnchantConstructItem_Compare  // src: GUESS (confidence: medium) (compares two entries by their category flag, then by soul level or name)
// sub_14091f0a0: ordered compare of two objects (int key at +0xC, else vcall-string compare)

namespace {
// Struct_14091f0a0_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091f0a0_o {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    int entryKind;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* inventoryEntry;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091f0a0_o) == 0x20, "Struct_14091f0a0_o layout");
}

namespace {
// Struct_14091f0a0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091f0a0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    int entryKind;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* inventoryEntry;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091f0a0_p) == 0x20, "Struct_14091f0a0_p layout");
}
extern "C" int InventoryEntryData_GetSoulLevel(void* p);  // 140228bc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_14091f0a0(void** left /* src: GUESS (medium) */, void** right /* src: GUESS (medium) */) {
    Struct_14091f0a0_o* o = (Struct_14091f0a0_o*)*left;
    Struct_14091f0a0_p* p = (Struct_14091f0a0_p*)*right;
    int c = o->entryKind;
    int d = p->entryKind;
    if (c < d)
        return -1;
    if (c > d)
        return 1;
    if (c == 0x40 && d == 0x40) {
        void* x = p->inventoryEntry;
        int y = InventoryEntryData_GetSoulLevel(o->inventoryEntry);
        return InventoryEntryData_GetSoulLevel(x) - y;
    }
    long long rightName = ((long long (*)(void*))(((void**)p->unk00))[3])(p);
    char* s = (char*)((void* (*)(void*))(((void**)o->unk00))[3])(o);
    long long nameOffset = rightName - (long long)s;
    while (1) {
        unsigned char ch = *s;
        if (ch != (unsigned char)s[nameOffset])
            break;
        ++s;
        if (!ch)
            return 0;
    }
    return (unsigned char)*s < (unsigned char)s[nameOffset] ? -1 : 1;
}
