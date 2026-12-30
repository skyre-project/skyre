// name: BSPlatform::BSUserContent::ClearCategories  // src: GUESS (confidence: medium) (if holder at +0x1C8 is non-null, release it via BSTArrayHeapAllocator::Deallocate and clear dword +0x10)
// sub_14125d6a0: if holder at +0x1C8 is non-null, release it via sub_140ce0ed0 and clear dword +0x10.

namespace {
// Struct_14125d6a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125d6a0_p {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14125d6a0_p) == 0x18, "Struct_14125d6a0_p layout");
}

namespace {
// Struct_14125d6a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125d6a0_self {
    unsigned char _pad_0[0x1C8];
    unsigned char unk1C8[0x8];  // 1C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125d6a0_self) == 0x1D0, "Struct_14125d6a0_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_14125d6a0(Struct_14125d6a0_self* self) {
    Struct_14125d6a0_p* p = (Struct_14125d6a0_p*)&self->unk1C8;
    if (p->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)p);
        p->entryCount = 0;
    }
}
