// name: hkbComputeRotationFromAxisAngleModifier::getInternalState  // src: LE_MAP (matching code, 0xda77a0, matched by vtable slot 0xe of hkbComputeRotationFromAxisAngleModifier)
// sub_140b06d60: copies the 16-byte value at +0x50 of the modifier into the 16-byte slot at +0x10 of the caller's state block.

#include <xmmintrin.h>
#include "types/hkbComputeRotationFromAxisAngleModifier.h"

namespace {

// Struct_140b06d60_state: the part of the internal state block this function writes; src: SHAPE (unk<offset>)
struct alignas(16) Struct_140b06d60_state {
    unsigned char _pad_0[0x10];
    float unk10[4];  // 10  // src: SHAPE (16-byte value written here)
};
static_assert(sizeof(Struct_140b06d60_state) == 0x20, "Struct_140b06d60_state layout");
}

extern "C" void sub_140b06d60(hkbComputeRotationFromAxisAngleModifier* modifier /* src: GUESS (high) */,
                              Struct_140b06d60_state* state /* src: GUESS (high) */) {
    _mm_store_ps(state->unk10, _mm_load_ps((float*)&modifier->rotationOut));
}
