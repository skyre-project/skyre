// name: ResetThreeHolderSlots  // src: GUESS (confidence: low) (clears three holder pointers at +0x0, +0x18, +0x30 and zeroes paired fields, with no class identifia)
// sub_1401aff90: tear down three (+0x30/+0x40, +0x18/+0x28, +0x0/+0x10) holder slots in a1.
#include <windows.h>

namespace {
// Struct_1401aff90_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401aff90_base {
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
static_assert(sizeof(Struct_1401aff90_base) == 0x48, "Struct_1401aff90_base layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_1401aff90(Struct_1401aff90_base* owner /* src: GUESS (medium) */) noexcept {
    Struct_1401aff90_base* base = owner;  // src: GUESS (medium)
    typedef void (*fn_arg)(void*);
    fn_arg f_ca0 = (fn_arg)BSTArrayBase_dtor_e0ca0;
    fn_arg f_f30 = (fn_arg)BSTArrayHeapAllocator_dtor;
    // Each slot: release the holder if set, clear its paired field, then run both helpers on the slot.
    try {
        if (base->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->tertiaryEntries);
            base->tertiaryCount = 0;
        }
        f_ca0(&base->tertiaryCount);
        f_f30(&base->tertiaryEntries);

        if (base->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->secondaryEntries);
            base->secondaryCount = 0;
        }
        f_ca0(&base->secondaryCount);
        f_f30(&base->secondaryEntries);

        if (base->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->primaryCount = 0;
        }
        f_ca0(&base->primaryCount);
        f_f30(base);
    } catch (...) {
        throw;
    }
}
