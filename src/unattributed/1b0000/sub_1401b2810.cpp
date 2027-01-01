// name: ReleaseTripleRefHandles  // src: GUESS (confidence: low) (three identical blocks release a pointer at +0x0/+0x18/+0x30, zero a dword, then run teardown helper)
// sub_1401b2810: three guarded release/reset blocks on a 0x48-byte object (ptr at +0x0/+0x18/+0x30, dword at +0x10/+0x28/+0x40), EH-wrapped.

namespace {
// Struct_1401b2810_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b2810_base {
    void* primaryEntries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int primaryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondaryEntries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int secondaryCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* tertiaryEntries;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    int tertiaryCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401b2810_base) == 0x48, "Struct_1401b2810_base layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef void (*VoidArg1)(void*);

extern "C" void sub_1401b2810(Struct_1401b2810_base* self) noexcept {
    Struct_1401b2810_base* base = self;  // src: GUESS (medium) byte view of self for offset-based fields
    try {
        if (base->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->tertiaryEntries);
            base->tertiaryCount = 0;
        }
        ((VoidArg1)&BSTArrayBase_dtor_e0ca0)(&base->tertiaryCount);
        ((VoidArg1)&BSTArrayHeapAllocator_dtor)(&base->tertiaryEntries);
        if (base->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->secondaryEntries);
            base->secondaryCount = 0;
        }
        ((VoidArg1)&BSTArrayBase_dtor_e0ca0)(&base->secondaryCount);
        ((VoidArg1)&BSTArrayHeapAllocator_dtor)(&base->secondaryEntries);
        if (base->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->primaryCount = 0;
        }
        ((VoidArg1)&BSTArrayBase_dtor_e0ca0)(&base->primaryCount);
        ((VoidArg1)&BSTArrayHeapAllocator_dtor)(base);
    } catch (...) {
        throw;
    }
}
