// name: hkbCombineTransformsModifierUtils::modifyInternal  // src: LE_MAP (matching code,  call graph, the one unmatched callee of a matched caller; FO4_PDB match agrees)
// sub_140b27140: the transform (translation A, rotation A) followed by (translation B, rotation B): the translation is
// A's plus B's turned by A's rotation, the rotation is A's times B's. Returns the rotation it wrote.
#include "havok_simd.h"

extern "C" clib::hkQuaternionf* sub_140b27140(const clib::hkVector4f* translationA /* src: GUESS (high) */, const clib::hkQuaternionf* rotationA /* src: GUESS (high) */,
                                              const clib::hkVector4f* translationB /* src: GUESS (high) */, const clib::hkQuaternionf* rotationB /* src: GUESS (high) */,
                                              clib::hkVector4f* translationOut /* src: GUESS (high) */, clib::hkQuaternionf* rotationOut /* src: GUESS (high) */) {
    using namespace hksimd;
    Vec(*translationOut) = _mm_add_ps(RotateBy(Vec(*rotationA), Vec(*translationB)), Vec(*translationA));
    Vec(*rotationOut) = MultiplyQuaternions(Vec(*rotationA), Vec(*rotationB));
    return rotationOut;
}
