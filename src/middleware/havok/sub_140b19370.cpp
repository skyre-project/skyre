// name: hkbTransformVectorModifier::setInternalState  // src: LE_MAP (hkbTransformVectorModifier::setInternalState in matching code, , matched by vtable slot 0x10 of hkbTransformVectorModifier)
// sub_140b19370: copies a 16-byte vector from the second argument into the object at offset 0x80 of the first.
#include <xmmintrin.h>

namespace {
// Struct_140b19370_state: the modifier's internal state as this function writes it; src: SHAPE (a view, class not known)
struct Struct_140b19370_state {
    unsigned char _pad_0[0x80];
    alignas(16) float unk80[4];  // 80  // src: GUESS (confidence: low) (a stored vector, 16-byte aligned)
};
static_assert(sizeof(Struct_140b19370_state) == 0x90, "Struct_140b19370_state layout");

// Struct_140b19370_source: the source record this function reads; src: SHAPE (a view, class not known)
struct Struct_140b19370_source {
    unsigned char _pad_0[0x10];
    alignas(16) float unk10[4];  // 10  // src: GUESS (confidence: low) (a stored vector, 16-byte aligned)
};
static_assert(sizeof(Struct_140b19370_source) == 0x20, "Struct_140b19370_source layout");
}

extern "C" void sub_140b19370(Struct_140b19370_state* self /* src: GUESS (high) */,
                              const Struct_140b19370_source* source /* src: GUESS (high) */) {
    _mm_store_ps(self->unk80, _mm_load_ps(source->unk10));
}
