// name: BSPlatform::ContentVersion::ClearPlatforms  // src: GUESS (confidence: medium) (if holder at this+0x80 is non-null, release it via BSTArrayHeapAllocator::Deallocate and zero the dword at +0x90)
// sub_141298590: if holder at this+0x80 is non-null, release it via sub_140ce0ed0 and zero the dword at +0x90.

namespace {
// Struct_141298590_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141298590_a1 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141298590_a1) == 0x88, "Struct_141298590_a1 layout");
}

namespace {
// Struct_141298590_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141298590_p {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141298590_p) == 0x18, "Struct_141298590_p layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_141298590(Struct_141298590_a1* self /* src: GUESS (medium) */) {
    Struct_141298590_p* p = (Struct_141298590_p*)&self->unk80;
    if (p->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)p);
        p->entryCount = 0;
    }
}
