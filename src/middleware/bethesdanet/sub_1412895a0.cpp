// name: BSPlatform::ModDetails::Record178::~Record178  // src: GUESS (confidence: low) (tears down two embedded subobjects at +0x160 and +0x150, then tail-calls BSPlatform::ModDetails::ReleaseNote::~ReleaseNote(this))
// sub_1412895a0: tears down two embedded subobjects at +0x160 and +0x150, then tail-calls sub_1412893f0(this).

namespace {
// Struct_1412895a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412895a0_a1 {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x10];         // 150  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x8];          // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412895a0_a1) == 0x168, "Struct_1412895a0_a1 layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void std_vector_dtor_8a070(void* p);  // 14128a070
extern "C" void BSPlatform_CatalogItem_dtor(void* p);  // 1412893f0

extern "C" void sub_1412895a0(Struct_1412895a0_a1* self /* src: GUESS (medium) */) {
    std_vector_dtor_8a070(&self->unk160);
    FreeBlockAndNull((void**)&self->unk150);
    BSPlatform_CatalogItem_dtor(self);
}
