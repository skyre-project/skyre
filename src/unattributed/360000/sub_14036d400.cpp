// name: ScrapArray::Reset  // src: GUESS (confidence: low) (frees the buffer at +8 via sub_140ce11f0, zeroes +0x18, then tail-calls a helper on that field)
// sub_14036d400: if this->+8 != 0 { sub_140ce11f0(this); this->+0x18 = 0; } then tail-call sub_140ce0ca0(this+0x18).

namespace {
// Struct_14036d400_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036d400_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14036d400_self) == 0x20, "Struct_14036d400_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14036d400(Struct_14036d400_self* self /* src: GUESS (medium) */) {
    try {
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
