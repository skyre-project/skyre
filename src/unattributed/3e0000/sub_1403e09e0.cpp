// name: ResetFlagsAndReleaseHolders  // src: GUESS (confidence: low) (clears flag bytes at +0xA0..0xA3, releases holders at +0x68/+0x80, zeroes their dword slots; owner c)
// sub_1403e09e0: reset flags at +0xA0..0xA3, then release holders at +0x68/+0x80 and clear their dwords.

namespace {
// Struct_1403e09e0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e09e0_self_2 {
    unsigned char _pad_0[0xA1];
    unsigned char unkA1[0x7];  // A1  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403e09e0_self_2) == 0xA8, "Struct_1403e09e0_self_2 layout");
}

namespace {
// Struct_1403e09e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e09e0_self {
    unsigned char _pad_0[0x68];
    void* primaryEntries;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x8];
    unsigned int primaryCount;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    void* secondaryEntries;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x8];
    unsigned int secondaryCount;  // 90  src: GUESS (low)
    unsigned char _pad_94[0xC];
    unsigned char unkA0;  // A0
    unsigned char _pad_A1[0x2];
    unsigned char unkA3;  // A3
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1403e09e0_self) == 0xA8, "Struct_1403e09e0_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

// Flags at +0xA0..0xA3 are cleared before the holders are released.
extern "C" void sub_1403e09e0(Struct_1403e09e0_self* self /* src: GUESS (medium) */) {
    *(unsigned short*)((Struct_1403e09e0_self_2*)self)->unkA1 = 0;
    self->unkA0 = 0;
    self->unkA3 = 0;
    if (self->primaryEntries) {
        BSTArrayHeapAllocator_Deallocate(&self->primaryEntries);
        self->primaryCount = 0;
    }
    if (self->secondaryEntries) {
        BSTArrayHeapAllocator_Deallocate(&self->secondaryEntries);
        self->secondaryCount = 0;
    }
}
