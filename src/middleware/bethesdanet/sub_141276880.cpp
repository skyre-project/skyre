// name: BSPlatform::BSContentDetails::ClearNames180  // src: GUESS (confidence: medium) (if holder at self+0x180 has a buffer, destroy each 16-byte entry, release holder, zero its count)
// sub_141276880: if holder at self+0x180 has a buffer, destroy each 16-byte entry, release holder, zero its count.

namespace {
// Struct_141276880_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141276880_holder {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141276880_holder) == 0x18, "Struct_141276880_holder layout");
}

namespace {
// Struct_141276880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141276880_self {
    unsigned char _pad_0[0x180];
    unsigned char translationKeys[0x8];  // 180  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141276880_self) == 0x188, "Struct_141276880_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_141276880(Struct_141276880_self* self) {
    Struct_141276880_holder* holder = (Struct_141276880_holder*)&self->translationKeys;
    void** p = (void**)holder->entries;
    if (p) {
        unsigned int n = holder->entryCount;
        if (n) {
            unsigned long long cnt = n;
            do {
                FreeBlockAndNull(p);
                p += 2;
                --cnt;
            } while (cnt);
        }
        BSTArrayHeapAllocator_Deallocate((void**)holder);
        holder->entryCount = 0;
    }
}
