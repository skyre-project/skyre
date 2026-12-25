// name: hkaQuantizedAnimationBuilder::writeQuantizedRotations  // src: GUESS (confidence: medium) (a quaternion per listed track, packed into three 16-bit numbers)
// Writes the rotations of one frame, packed into three numbers each.
#include <intrin.h>
#include "havok_quantized_builder.h"

namespace {
struct RotationTrack {
    unsigned short trackIndex;          // 00
    unsigned short unk02;               // 02
};
static_assert(sizeof(RotationTrack) == 4, "RotationTrack layout");
}  // namespace

extern "C" void sub_140c00d00(unsigned short* packed, const __m128* rotation);  // packs a quaternion into 48 bits

extern "C" void sub_140c00c40(hkaQuantizedAnimationBuilder* self, const clib::hkArrayOf<RotationTrack>* tracks, const __m128* rotations) {
    for (int i = 0; i < tracks->size; ++i) {
        unsigned short packed[4];
        sub_140c00d00(packed, &rotations[tracks->items[i].trackIndex]);
        hkaQuantizedAnimationBuilder_appendData_00700(self, &packed[0]);
        hkaQuantizedAnimationBuilder_appendData_00700(self, &packed[1]);
        hkaQuantizedAnimationBuilder_appendData_00700(self, &packed[2]);
    }
}
