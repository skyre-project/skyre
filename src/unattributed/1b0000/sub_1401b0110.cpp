// name: ReleaseHandleSlots  // src: GUESS (confidence: low) (three guarded holder releases at base+0x30/+0x18/+0x0, each followed by clearing a count at +0x10 of)
// sub_1401b0110: three guarded holder releases at this+0x30, +0x18, +0x0 (ed0 / ca0 / f30 sequence) with EH frame.

namespace {
// Struct_1401b0110_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b0110_base {
    long long primaryEntries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int primaryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    long long secondaryEntries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int secondaryCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    long long tertiaryEntries;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned int tertiaryCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401b0110_base) == 0x48, "Struct_1401b0110_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef void (*fn_ptr1)(void*);

extern "C" void sub_1401b0110(Struct_1401b0110_base* self /* src: GUESS (medium) */) {
    try {
        Struct_1401b0110_base* base = self;  // src: GUESS (medium)
        // Each slot: free the buffer if set, zero its count, then run the ca0/f30 cleanup pair.
        if (base->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->tertiaryEntries);
            base->tertiaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->tertiaryCount);
        BSTArrayHeapAllocator_dtor(&base->tertiaryEntries);
        if (base->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->secondaryEntries);
            base->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->secondaryCount);
        BSTArrayHeapAllocator_dtor(&base->secondaryEntries);
        if (base->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->primaryCount);
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
