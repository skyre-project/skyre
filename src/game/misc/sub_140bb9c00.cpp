// name: CopyVector4Field  // src: GUESS (confidence: low) (aligned SSE load from self+0x10 stored to self+0x30; no named callers or class context)
// sub_140bb9c00: copies the 16-byte vector at +0x10 to +0x30.
#include <emmintrin.h>

namespace {
// Struct_140bb9c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb9c00_self {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x1C];
    float unk30;  // 30
};
static_assert(sizeof(Struct_140bb9c00_self) == 0x34, "Struct_140bb9c00_self layout");
}
// Aligned SSE load/store: both offsets must be 16-byte aligned.
extern "C" void sub_140bb9c00(Struct_140bb9c00_self* self /* src: GUESS (medium) */) {
    _mm_store_ps(&self->unk30, _mm_load_ps(&self->unk10));
}
