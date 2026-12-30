// name: bnet::FixedVector::FixedVector_Copy_14126be60  // src: GUESS (confidence: medium) (init-style method: std::vector::vector_Copy_14126cb90(this,a2); this->+0x18=0; bnet::FixedVector<>::CopyInline(this,a2); return this)
// sub_14126be60: init-style method: sub_14126cb90(this,a2); this->+0x18=0; sub_14126f490(this,a2); return this.

namespace {
// Struct_14126be60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126be60_a1 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_14126be60_a1) == 0x20, "Struct_14126be60_a1 layout");
}
extern "C" void std_vector_vector_Copy_6cb90(void*, void*);  // 14126cb90
extern "C" void bnet_FixedVector_unsigned_int64_CopyInline(void*, void*);  // 14126f490

extern "C" void* sub_14126be60(Struct_14126be60_a1* dest /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    try {
        std_vector_vector_Copy_6cb90(dest, other);
        dest->unk18 = 0;
        bnet_FixedVector_unsigned_int64_CopyInline(dest, other);
    } catch (...) {
        throw;
    }
    return dest;
}
