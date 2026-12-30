// name: GetSquaredDistancePointToRay  // src: GUESS (confidence: medium) (projects the point onto the ray direction, clamps to origin or endpoint, returns squared distance)
// Squared distance from point a2 to segment/ray a1 (origin, direction, length); float result in xmm0.
#include "types/Struct_1405655d0.h"

namespace {
// Struct_1405655d0_point: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405655d0_point {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405655d0_point) == 0x10, "Struct_1405655d0_point layout");
}
extern "C" float sub_1405655d0(Struct_1405655d0* self /* src: GUESS (medium) */, Struct_1405655d0_point* pointp /* src: GUESS (medium) */) {
    Struct_1405655d0_point* point = pointp;  // src: GUESS (medium) query point
    float rx = *(float*)self;  // src: GUESS (medium) ray origin x, advanced toward the end if clamped
    float ry = self->unk04;  // src: GUESS (medium) ray origin y
    float dy = point->y - ry;  // src: GUESS (high) offset from origin to point
    float rz = self->unk08;  // src: GUESS (medium) ray origin z
    float dx = point->x - rx;  // src: GUESS (high) offset from origin to point
    float dz = point->z - rz;  // src: GUESS (high) offset from origin to point
    float proj = ((dy * self->directionY) + (dx * self->directionX)) + (dz * self->directionZ);  // src: GUESS (high) dot product with direction
    if (proj < 0.0f)
        goto clampStart;  // src: GUESS (low)
    {
        float length = self->unk18;  // src: GUESS (medium) ray length
        if (proj > length) {
            // Past the far end: measure from the endpoint instead.
            rx = rx + self->directionX;
            ry = ry + self->directionY;
            rz = rz + self->directionZ;
        clampStart: {
            float ey = ry - point->y;  // src: GUESS (high) residual to endpoint y
            float ex = rx - point->x;  // src: GUESS (high) residual to endpoint x
            float ez = rz - point->z;  // src: GUESS (high) residual to endpoint z
            return ((ey * ey) + (ex * ex)) + (ez * ez);
        }
        }
        return ((dy * dy + dx * dx) + dz * dz) - ((proj * proj) / length);
    }
}
