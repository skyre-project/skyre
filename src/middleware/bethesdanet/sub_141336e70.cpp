// name: bnet::Mods::SearchParamsWithFunction::~SearchParamsWithFunction_141336e70  // src: GUESS (confidence: medium) (dtor - member dtor at +0x360, clear flag at +0x359, tail-call base dtor bnet::SearchParams::Clear)
// sub_141336e70: dtor - member dtor at +0x360, clear flag at +0x359, tail-call base dtor sub_141281fb0.

namespace {
// Struct_141336e70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336e70_a1 {
    unsigned char _pad_0[0x359];
    unsigned char hasData;  // 359  src: GUESS (low)
    unsigned char _pad_35A[0x6];
    unsigned char buffer[0x8];  // 360  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141336e70_a1) == 0x368, "Struct_141336e70_a1 layout");
}
extern "C" void bnet_Buffer_Close_6ded0(void*);  // 14126ded0
extern "C" void bnet_SearchParams_Clear(void*);  // 141281fb0

extern "C" void sub_141336e70(Struct_141336e70_a1* self /* src: GUESS (high) */) {
    try {
        bnet_Buffer_Close_6ded0(&self->buffer);
    } catch (...) {
        throw;
    }
    if (self->hasData)
        self->hasData = 0;
    bnet_SearchParams_Clear(self);
}
