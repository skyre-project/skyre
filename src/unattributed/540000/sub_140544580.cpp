// name: ScrapArray_Reset  // src: GUESS (confidence: low) (frees a buffer at obj+8 if set, zeroes the count at +0x18, then calls a helper on that field)
// sub_140544580: if obj->+8 != 0 { sub_140ce11f0(obj); obj->+0x18 = 0; } then sub_140ce0ca0(&obj->+0x18).

namespace {
// Struct_140544580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140544580_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140544580_self) == 0x20, "Struct_140544580_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0

extern "C" void sub_140544580(Struct_140544580_self* self /* src: GUESS (medium) */) {
    try {
        // Only a non-null buffer at +8 needs clearing; the count at +0x18 is reset with it.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
