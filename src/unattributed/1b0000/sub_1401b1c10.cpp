// name: ReleaseHandleSlots  // src: GUESS (confidence: low) (three repeated release sequences on offsets 0x0, 0x18, 0x30 with paired dword clears; looks like a m)
// sub_1401b1c10: three-slot release (ed0 if set + zero dword, then ca0/f30) with EH frame
#include <windows.h>

namespace {
// Struct_1401b1c10_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b1c10_base {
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
static_assert(sizeof(Struct_1401b1c10_base) == 0x48, "Struct_1401b1c10_base layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b1c10(Struct_1401b1c10_base* self /* src: GUESS (medium) */) {
    Struct_1401b1c10_base* base = self;  // src: GUESS (low) (base address of the three slot records)
    try {
        // each slot: free the held buffer if present, clear its count dword, then run the ca0/f30 pair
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
