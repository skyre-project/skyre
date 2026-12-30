// name: ScrapArray::Reset  // src: GUESS (confidence: low) (conditionally frees the buffer at +0x8, zeroes +0x18, then calls a reset helper)
// sub_1411c4960: conditional scrap-array release, then reset via sub_140ce0ca0 on the +0x18 sub-object.

namespace {
// Struct_1411c4960_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4960_raw {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c4960_raw) == 0x20, "Struct_1411c4960_raw layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0

extern "C" void sub_1411c4960(ScrapArray* self /* src: GUESS (medium) */) {
    try {
        Struct_1411c4960_raw* raw = (Struct_1411c4960_raw*)self;  // src: GUESS (low) byte view; no ScrapArray header yet, so raw offsets
        if (raw->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            raw->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
