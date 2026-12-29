// name: hkpGenericConstraint_angleAroundAxis  // src: GUESS (confidence: low) (opcode 17 of the generic constraint's jacobian builder sub_140b78b10: the angle about one axis between the two frames)
// sub_140b797b0: the angle by which frame B is turned about axis `axis` of frame A: the other two axes of B measured
// against the first of the other two axes of A, put into atan2.
#include "havok_simd.h"
#include "global_names.h"

using namespace hksimd;

extern "C" const int DAT_1420c4658[];  // the axis after each axis: 0, 1, 2, 0, 1  // src: GUESS (medium)
extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90: atan2

namespace {
// The vectors the jacobian builder keeps from the start of its data (sub_140b78b10's pv.p0 on).
struct Struct_140b797b0_frames {
    __m128 unk00[5];                    // 00
    __m128 axesA[3];                    // 50  // src: GUESS (low)
    __m128 axesB[3];                    // 80  // src: GUESS (low)
};
static_assert(sizeof(Struct_140b797b0_frames) == 0xB0, "Struct_140b797b0_frames layout");
}

extern "C" float sub_140b797b0(int axis /* src: GUESS (high) */, const Struct_140b797b0_frames* frames /* src: GUESS (medium) */) {
    const int next = kAxisModulo3[axis + 1];
    const int afterNext = kAxisModulo3[axis + 2];
    const __m128 reference = frames->axesA[next];
    const float y = Dot3(frames->axesB[afterNext], reference);
    const float x = Dot3(frames->axesB[next], reference);
    return hkMath_Atan2Approximation(y, x);
}
