// name: ClearOwnedSlot  // src: GUESS (confidence: low) (conditionally calls sub_140ce11f0 on self, zeroes +0x18, then finalizes the +0x18 member; no class c)
// sub_14019a8d0: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } sub_140ce0ca0(&a1->+0x18)

namespace {
// Struct_14019a8d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019a8d0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14019a8d0_self) == 0x20, "Struct_14019a8d0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14019a8d0(Struct_14019a8d0_self* self /* src: GUESS (medium) */) {
    try {
        // Only reset the slot at +0x18 when the value at +8 is non-null.
        // sub_140ce11f0 is BSScrapArray::Clear (known name, comment only).
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
