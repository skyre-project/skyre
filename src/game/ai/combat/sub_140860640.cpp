// name: CombatArray_ResetBuffer  // src: GUESS (confidence: low) (frees buffer at self+8 via sub_140ce11f0 when non-null, zeroes count at self+0x18, then calls sub_14)
// sub_140860640: conditionally reset dword at a1+0x18 after sub_140ce11f0, then call sub_140ce0ca0(a1+0x18).

namespace {
// Struct_140860640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140860640_self {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140860640_self) == 0x20, "Struct_140860640_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140860640(Struct_140860640_self* self /* src: GUESS (medium) */) {
    try {
        if (self->storage) {
            // frees the buffer (BSScrapArray::Clear) before the count is zeroed
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
