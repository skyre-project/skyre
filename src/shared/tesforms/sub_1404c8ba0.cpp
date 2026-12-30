// name: TESForm_ResetArrayField  // src: GUESS (confidence: low) (conditionally frees array at self+8 via callee, zeroes field at +0x18, then reinitializes it through)
// sub_1404c8ba0: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0(a1+0x18)

namespace {
// Struct_1404c8ba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c8ba0_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404c8ba0_self) == 0x20, "Struct_1404c8ba0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1404c8ba0(Struct_1404c8ba0_self* self /* src: GUESS (low) */) {
    try {
        char* slot = (char*)&self->count;  // src: GUESS (medium) field at +0x18 passed to callee
        if (self->buffer) {
            // Non-null count at +8: release the array and reset the field at +0x18.
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
