// name: BSTArrayBase::Clear  // src: GUESS (confidence: low) (conditionally releases buffer at obj+0x8, zeroes count at obj+0x18, then calls a helper on that fiel)
// sub_1402f7d10: if obj->+0x8 is set, run sub_140ce11f0(obj) and zero the dword at obj+0x18; then call sub_140ce0ca0(obj+0x18).

namespace {
// Struct_1402f7d10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f7d10_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402f7d10_self) == 0x20, "Struct_1402f7d10_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1402f7d10(Struct_1402f7d10_self* self /* src: GUESS (medium) */) {
    try {
        // Buffer pointer at +0x8 set: release the scrap storage, then reset the count at +0x18.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
}
