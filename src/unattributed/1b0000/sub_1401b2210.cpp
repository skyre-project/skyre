// name: ResetThreeSlotHolder  // src: GUESS (confidence: low) (three identical release-then-reinit blocks at offsets 0x30, 0x18, 0x0 with zeroed dwords)
// sub_1401b2210: three-slot holder reset (conditional release + zero dword, then ca0/f30 per slot) with per-slot EH guard.
#include <windows.h>

namespace {
// Struct_1401b2210_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b2210_base {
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
static_assert(sizeof(Struct_1401b2210_base) == 0x48, "Struct_1401b2210_base layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct SlotGuard {
    void* p;
    __forceinline SlotGuard(void* x) : p(x) {}
    __forceinline ~SlotGuard() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_1401b2210(Struct_1401b2210_base* self /* src: GUESS (medium) */) {
    Struct_1401b2210_base* base = self;  // src: GUESS (low) byte view of the object for slot offsets
    {
        SlotGuard guard(((char*)&base->tertiaryEntries));  // src: GUESS (medium) scoped per-slot cleanup
        if (base->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->tertiaryEntries);
            base->tertiaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->tertiaryCount);
    }
    {
        SlotGuard guard(((char*)&base->secondaryEntries));  // src: GUESS (medium) scoped per-slot cleanup
        if (base->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->secondaryEntries);
            base->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->secondaryCount);
    }
    {
        SlotGuard guard(((char*)base));  // src: GUESS (medium) scoped per-slot cleanup
        if (base->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->primaryCount);
    }
}
