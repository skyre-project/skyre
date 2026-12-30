// name: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::getWithDefault  // src: FO4_PDB (order: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle> >::getWithDefault; position, no other candidate close, 1 direct neighbour paired; FO4 size 137, here 128)

namespace {
// Struct_140c670b0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c670b0_e {
    long long keyFirst;                    // 00  src: GUESS (medium)
    unsigned long long keySecond;           // 08  src: GUESS (medium)
    unsigned int entryValue;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c670b0_e) == 0x18, "Struct_140c670b0_e layout");
}

namespace {
// Struct_140c670b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c670b0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int hashMod;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c670b0_a1) == 0x10, "Struct_140c670b0_a1 layout");
}

namespace {
// Struct_140c670b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c670b0_a2 {
    unsigned long long keyFirst;           // 00  src: GUESS (medium)
    unsigned long long keySecond;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c670b0_a2) == 0x10, "Struct_140c670b0_a2 layout");
}
extern "C" unsigned int sub_140c670b0(Struct_140c670b0_a1* table /* src: GUESS (medium) */, Struct_140c670b0_a2* key /* src: GUESS (low) */, unsigned int fallback /* src: GUESS (medium) */) {
    int n = table->hashMod;
    if (n <= 0)
        return fallback;
    unsigned long long k = key->keyFirst;
    char* t = (char*)table->entries;
    unsigned int i = (unsigned int)((unsigned int)(k >> 4) * 0x9E3779B1u) & (unsigned int)n;
    unsigned long long idx = i;
    Struct_140c670b0_e* e = &((Struct_140c670b0_e*)t)[idx];
    if (e->keyFirst == -1LL)
        return fallback;
    while ((unsigned long long)e->keyFirst != k || e->keySecond != key->keySecond) {
        i = (unsigned int)n & (i + 1);
        idx = i;
        e = &((Struct_140c670b0_e*)t)[idx];
        if (e->keyFirst == -1LL)
            return fallback;
    }
    return e->entryValue;
}
