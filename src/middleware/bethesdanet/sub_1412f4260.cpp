// name: BSPlatform::EventRecord78::~EventRecord78  // src: GUESS (confidence: low) (calls std::vector::_Tidy(this+0x50), then tail-calls FreeBlockAndNull(this+0x28))
// sub_1412f4260: calls sub_14128a250(this+0x50), then tail-calls sub_14010d6a0(this+0x28)

namespace {
// Struct_1412f4260_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4260_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x28];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f4260_a1) == 0x58, "Struct_1412f4260_a1 layout");
}
extern "C" void std_vector_Tidy_8a250(void* p);  // 14128a250
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1412f4260(Struct_1412f4260_a1* self /* src: GUESS (medium) */) {
    std_vector_Tidy_8a250(&self->unk50);
    FreeBlockAndNull((void**)&self->unk28);
}
