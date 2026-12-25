// name: NiTransform::ApplyForwardPoints  // src: GUESS (confidence: medium) (applies rotation, scale, then translation to each NiPoint3 in an array)
// Transforms an array of 3D points (NiPoint3) by a NiTransform (rotation, translation, scale).
#include <stdint.h>

namespace {
struct NiPoint3 {
    float x, y, z;
};

struct NiMatrix3 {
    float entry[3][3];
};

struct NiTransform {
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};
}  // namespace

extern "C" void sub_140f0d010(uint16_t count, const NiPoint3* src, NiPoint3* dst, const NiTransform* xform) {
    for (unsigned int i = 0; i < count; ++i) {
        dst[i].x = ((xform->rotate.entry[0][0] * src[i].x + xform->rotate.entry[0][1] * src[i].y + xform->rotate.entry[0][2] * src[i].z) * xform->scale) + xform->translate.x;
        dst[i].y = ((xform->rotate.entry[1][0] * src[i].x + xform->rotate.entry[1][1] * src[i].y + xform->rotate.entry[1][2] * src[i].z) * xform->scale) + xform->translate.y;
        dst[i].z = ((xform->rotate.entry[2][0] * src[i].x + xform->rotate.entry[2][1] * src[i].y + xform->rotate.entry[2][2] * src[i].z) * xform->scale) + xform->translate.z;
    }
}
