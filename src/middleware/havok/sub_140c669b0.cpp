// name: hkMapBase<hkDataObject_Handle,int>::findKey  // src: GUESS (confidence: high) (the slot (0x18 bytes) of a 16-byte handle, or the slot count when it is not in the map)
// sub_140c669b0: open-addressed hash-table find (16-byte key, 24-byte slots); returns slot index or count+1 if absent

namespace {
// Struct_140c669b0_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c669b0_base_el {
    unsigned char key[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c669b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c669b0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int count;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c669b0_a1) == 0x10, "Struct_140c669b0_a1 layout");
}

namespace {
// Struct_140c669b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c669b0_a2 {
    unsigned long long primaryKey;           // 00  src: GUESS (medium)
    unsigned long long secondaryKey;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c669b0_a2) == 0x10, "Struct_140c669b0_a2 layout");
}
extern "C" long long sub_140c669b0(Struct_140c669b0_a1* table /* src: GUESS (medium) */, Struct_140c669b0_a2* key /* src: GUESS (medium) */) {
    int cnt = table->count;
    if (cnt <= 0)
        return cnt + 1;
    unsigned long long k0 = key->primaryKey;
    char* base = (char*)table->entries;
    unsigned int idx = (unsigned int)cnt & (0x9E3779B1u * (unsigned int)(k0 >> 4));
    unsigned long long* e = (unsigned long long*)&((Struct_140c669b0_base_el*)base)[(unsigned long long)idx];
    if (e[0] == 0xFFFFFFFFFFFFFFFFull)
        return cnt + 1;
    while (e[0] != k0 || e[1] != key->secondaryKey) {
        idx = (unsigned int)cnt & (idx + 1);
        e = (unsigned long long*)&((Struct_140c669b0_base_el*)base)[(unsigned long long)idx];
        if (e[0] == 0xFFFFFFFFFFFFFFFFull)
            return cnt + 1;
    }
    return idx;
}
