// name: hkMapBase<hkDataObject_Handle,int,Writer::HandleOps>::getWithDefault  // src: GUESS (confidence: high) (the number for a handle, or the default)

namespace {
// Struct_140c6bf10_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6bf10_e {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c6bf10_e) == 0x18, "Struct_140c6bf10_e layout");
}

namespace {
// Struct_140c6bf10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6bf10_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140c6bf10_a1) == 0x10, "Struct_140c6bf10_a1 layout");
}

namespace {
// Struct_140c6bf10_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6bf10_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140c6bf10_a2) == 0x10, "Struct_140c6bf10_a2 layout");
}
extern "C" unsigned int sub_140c6bf10(Struct_140c6bf10_a1* table /* src: GUESS (medium) */, Struct_140c6bf10_a2* key /* src: GUESS (low) */, unsigned int fallback /* src: GUESS (medium) */) {
    int n = table->unk0C;
    if (n <= 0)
        return fallback;
    long long k = key->unk00;
    unsigned int i = (unsigned int)n & (0x9E3779B1u * (unsigned int)((unsigned long long)k >> 4));
    char* base = (char*)table->unk00;
    Struct_140c6bf10_e* e = &((Struct_140c6bf10_e*)base)[(unsigned long long)i];
    if (e->unk00 == -1LL)
        return fallback;
    while (e->unk00 != k || e->unk08 != key->unk08) {
        i = (unsigned int)n & (i + 1);
        e = &((Struct_140c6bf10_e*)base)[(unsigned long long)i];
        if (e->unk00 == -1LL)
            return fallback;
    }
    return e->unk10;
}
