// name: _SharedShapeData::setReplacement  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared hkResult _SharedShapeData::setReplacement(hkpShape const *,hkpShape const *))
// sub_141103230: find entry whose key matches at +0 or +8; replace its +8 value (releasing old) and return 0, else 1.

namespace {
// Struct_141103230_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141103230_unk00 {
    unsigned char _pad_0[0x8];
    void* target;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_141103230_v7: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141103230_v7 {
    unsigned char _pad_0[0x8];
    long long target;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_141103230_v7) == 0x18, "Struct_141103230_v7 layout");
}

namespace {
// Struct_141103230_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141103230_self {
    void* entryPtr;                        // 00  src: GUESS (low)
    int entryCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141103230_self) == 0x10, "Struct_141103230_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141103230(Struct_141103230_self* self, long long key, RefObj* val) {
    int index = 0;
    long long scanCount = 0;
    long long n = self->entryCount;
    if (n <= 0)
        return 1;
    Struct_141103230_v7* entryPtr = (Struct_141103230_v7*)self->entryPtr;
    while (*(long long*)entryPtr != key && entryPtr->target != key) {
        ++index;
        ++scanCount;
        ++entryPtr;
        if (scanCount >= n)
            return 1;
    }
    hkReferencedObject_AddReference((char*)val);
    long long off = (long long)index * 0x18;
    RefObj* old = *(RefObj**)&((Struct_141103230_unk00*)((char*)self->entryPtr + off))->target;
    if (old)
        hkReferencedObject_RemoveReference(old);
    *(RefObj**)&((Struct_141103230_unk00*)((char*)self->entryPtr + off))->target = val;
    return 0;
}
