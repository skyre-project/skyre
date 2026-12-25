// name: NiCamera::WorldPtToScreenPtNoClip  // src: COMMONLIB (CommonLibSSE-po3)
// Projects a point of the world to the screen. Returns false if the point lies too close to the camera's plane.
#include <math.h>
#include "types/_nested.h"

struct Viewport {
    float left;
    float right;
    float top;
    float bottom;
};

static __forceinline float Transform(const float (&row)[4], const clib::NiPoint3* point) {
    return row[1] * point->y + row[0] * point->x + row[2] * point->z + row[3];
}

extern "C" bool sub_140ef1180(const float (*worldToCamera)[4], const Viewport* port, const clib::NiPoint3* point, float* screenX,
                              float* screenY, float* depth, float zeroTolerance) {
    const float w = fabsf(Transform(worldToCamera[3], point));
    if (w <= zeroTolerance)
        return false;
    const float perW = 1.0f / w;
    *screenX = (port->right - port->left) * 0.5f * (perW * Transform(worldToCamera[0], point)) + (port->left + port->right) * 0.5f;
    *screenY = (port->top - port->bottom) * 0.5f * (perW * Transform(worldToCamera[1], point)) + (port->bottom + port->top) * 0.5f;
    *depth = Transform(worldToCamera[2], point) * perW;
    return true;
}
