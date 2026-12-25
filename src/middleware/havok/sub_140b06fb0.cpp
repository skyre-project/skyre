// name: hkbComputeRotationToTargetModifier::setInternalState  // src: LE_MAP (setInternalState in hkbComputeRotationToTargetModifier, matched by vtable slot 0x10)
// sub_140b06fb0: copies a 16-byte block from the second argument (offset 0x10) into the first argument at offset 0x50.

#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140b06fb0_internalState: the part of the internal state this function writes; src: SHAPE (unk<offset>, no class identity)
struct alignas(16) Struct_140b06fb0_internalState {
    unsigned char _pad_0[0x50];
    __m128 unk50;  // 50  // src: SHAPE (16-byte block copied in)
};
static_assert(offsetof(Struct_140b06fb0_internalState, unk50) == 0x50, "Struct_140b06fb0_internalState::unk50 offset");
static_assert(sizeof(Struct_140b06fb0_internalState) == 0x60, "Struct_140b06fb0_internalState layout");

// Struct_140b06fb0_source: the part of the source record this function reads; src: SHAPE (unk<offset>, no class identity)
struct alignas(16) Struct_140b06fb0_source {
    unsigned char _pad_0[0x10];
    __m128 unk10;  // 10  // src: SHAPE (16-byte block read)
};
static_assert(offsetof(Struct_140b06fb0_source, unk10) == 0x10, "Struct_140b06fb0_source::unk10 offset");
static_assert(sizeof(Struct_140b06fb0_source) == 0x20, "Struct_140b06fb0_source layout");
}

extern "C" void sub_140b06fb0(Struct_140b06fb0_internalState* state /* src: GUESS (confidence: medium) (receives the block) */,
                              const Struct_140b06fb0_source* source /* src: GUESS (confidence: medium) (block is read from +0x10) */) {
    state->unk50 = source->unk10;
}
