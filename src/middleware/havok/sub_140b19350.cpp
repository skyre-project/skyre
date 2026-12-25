// name: hkbTransformVectorModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbTransformVectorModifier@@UEBAXPEAUhkbnInternalState@@@Z slot 0xe of the vtable, matched by slot; matching code,  agrees)
// sub_140b19350: copies the 16-byte vector stored at offset 0x80 of the modifier into the caller's state block at offset 0x10.

#include <xmmintrin.h>

namespace {
// Struct_140b19350_modifier: the part of the modifier this function reads; src: SHAPE (unk<offset>, a view with no class identity)
struct Struct_140b19350_modifier {
    unsigned char _pad_0[0x80];
    alignas(16) float unk80[4];  // 80  // src: GUESS (medium) (16-byte vector copied out to the state block)
};
static_assert(sizeof(Struct_140b19350_modifier) == 0x90, "Struct_140b19350_modifier layout");

// Struct_140b19350_state: the part of the caller's state block this function writes; src: SHAPE (unk<offset>, a view with no class identity)
struct Struct_140b19350_state {
    unsigned char _pad_0[0x10];
    alignas(16) float unk10[4];  // 10  // src: GUESS (medium) (receives the vector)
};
static_assert(sizeof(Struct_140b19350_state) == 0x20, "Struct_140b19350_state layout");
}

extern "C" void sub_140b19350(Struct_140b19350_modifier* modifier /* src: GUESS (high) */,
                              Struct_140b19350_state* state /* src: GUESS (high) */) {
    _mm_store_ps(state->unk10, _mm_load_ps(modifier->unk80));
}
