// name: BSScrapArray::Reset  // src: GUESS (confidence: low) (frees the buffer at self+8 when set, zeroes self+0x18, then re-initializes that slot; unknown folder)
// sub_14023ff10: if (a1->+8 != 0) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0(a1+0x18)

namespace {
// Struct_14023ff10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023ff10_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14023ff10_self) == 0x20, "Struct_14023ff10_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14023ff10(Struct_14023ff10_self* self /* src: GUESS (medium) */) {
    try {
        char* slot;  // src: GUESS (low)
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            slot = (char*)&self->count;
            *(int*)slot = 0;
        } else {
            slot = (char*)&self->count;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
