// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::merge  // src: HAVOK_SDK (between matched neighbours of the same object 0.879, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::merge(hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> const &))
// Iterates a (data, count) record table; for each non-(-1)-tagged 0x18-byte entry calls sub_140ab5b10(t, key, val).

namespace {
// Struct_140ab5cf0_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ab5cf0_unk00 {
    unsigned char _pad_0[0x8];
    char* key;                        // 08  src: GUESS (medium)
    void* storedValue;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140ab5cf0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab5cf0_a2 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int count;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ab5cf0_a2) == 0x10, "Struct_140ab5cf0_a2 layout");
}
struct Tab140ab5b10;
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

extern "C" void sub_140ab5cf0(Tab140ab5b10* self, Struct_140ab5cf0_a2* other) {
    long long cnt = other->count;
    if (cnt >= 0) {
        long long i = 0;
        cnt += 1;
        do {
            if (*(long long*)((char*)other->entries + i) != -1LL)
                hkCachedHashMap_insert_b5b10(self, ((Struct_140ab5cf0_unk00*)((char*)other->entries + i))->key, ((Struct_140ab5cf0_unk00*)((char*)other->entries + i))->storedValue);
            i += 0x18;
            --cnt;
        } while (cnt);
    }
}
