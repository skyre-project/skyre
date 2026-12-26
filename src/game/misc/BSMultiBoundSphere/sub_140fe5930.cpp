// name: BSMultiBoundSphere::MoveToWorld  // src: FO4_PDB (order: between 140fe58e0 and 140fe5aa0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 242, here 229)
// sub_140fe5930: transform a1 by a2 (3x3 + translation), vcall +0x168 with result, scale a1[9] by a2[12]; returns 1.
#include "types/BSMultiBoundSphere.h"
extern "C" void sub_140fe5930_dummy_unused();
extern "C" char sub_140fe5930(BSMultiBoundSphere* self, float* xform /* src: GUESS (medium) */) {
    float scale = xform[0xC];  // src: GUESS (medium)
    float center[3];  // src: GUESS (medium)
    center[0] = ((((self->center.y * xform[1]) + (self->center.x * xform[0])) + (self->center.z * xform[2])) * scale) + xform[9];
    center[1] = ((((self->center.x * xform[3]) + (self->center.y * xform[4])) + (self->center.z * xform[5])) * scale) + xform[10];
    center[2] = ((((self->center.x * xform[6]) + (self->center.y * xform[7])) + (self->center.z * xform[8])) * scale) + xform[11];
    // vtbl slot 02D (+0x168) is SetCenter; called with the transformed point
    self->SetCenter(center);
    self->radius = self->radius * xform[0xC];
    return 1;
}
