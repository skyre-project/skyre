// name: hkbComputeRotationToTargetModifier::setInternalState  // src: LE_MAP (setInternalState in hkbComputeRotationToTargetModifier, matched by vtable slot 0x10)
// sub_140b06fb0: copies a 16-byte block from the second argument (offset 0x10) into the first argument at offset 0x50.

#include <cstddef>
#include "types/hkbComputeRotationToTargetModifier.h"
#include <xmmintrin.h>

namespace {

// Struct_140b06fb0_source: the part of the source record this function reads; src: SHAPE (unk<offset>, no class identity)
struct alignas(16) Struct_140b06fb0_source {
    unsigned char _pad_0[0x10];
    __m128 unk10;  // 10  // src: SHAPE (16-byte block read)
};
static_assert(offsetof(Struct_140b06fb0_source, unk10) == 0x10, "Struct_140b06fb0_source::unk10 offset");
static_assert(sizeof(Struct_140b06fb0_source) == 0x20, "Struct_140b06fb0_source layout");
}

extern "C" void sub_140b06fb0(hkbComputeRotationToTargetModifier* state /* src: GUESS (confidence: medium) (receives the block) */,
                              const Struct_140b06fb0_source* source /* src: GUESS (confidence: medium) (block is read from +0x10) */) {
    (*(__m128*)&state->rotationOut) = source->unk10;
}
