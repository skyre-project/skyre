// name: BSMultiBoundOBB::MoveToWorld  // src: COMMONLIB (vtable slot 0x2e: void MoveToWorld(NiTransform const&) override)
// sub_140fd0740: transforms a bounding box/volume by a NiTransform (rotation, translation, scale)
#include <stdint.h>
#include "types/NiAVObject.h"
#include <math.h>
#include <intrin.h>

namespace {
// Struct_140fd0740_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd0740_vtbl {
    unsigned char _pad_0[0x168];
    unsigned char unk168[0x8];  // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd0740_vtbl) == 0x170, "Struct_140fd0740_vtbl layout");
}

extern "C" bool BSMultiBoundOBB_IsRotationAxisAligned(void* self);  // 140fd0af0

namespace {
struct NiPoint3 {
    float x, y, z;
};

struct NiMatrix3 {
    float m[3][3];
};

struct NiTransform {
    NiMatrix3 rot;
    NiPoint3 trans;
    float scale;
};

struct BoundObj {
    Struct_140fd0740_vtbl* vtbl;        // 0x00
    char pad08[0x14];                   // 0x08
    NiPoint3 center;                    // 0x1C
    uint32_t pad28;                     // 0x28
    NiPoint3 extents;                   // 0x2C
    uint64_t pad38;                     // 0x38
    NiMatrix3 axes;                     // 0x40
    bool isAxisAligned;                 // 0x64
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140fd0740(BoundObj* self, const NiTransform* xform /* src: GUESS (medium) */) {
    float scale = xform->scale;
    float cx = self->center.x;  // src: GUESS (medium)
    float cy = self->center.y;  // src: GUESS (medium)
    float cz = self->center.z;  // src: GUESS (medium)

    // Transform the center: rotate, scale, then translate.
    NiPoint3 newCenter;  // src: GUESS (high)
    newCenter.x = ((cx * xform->rot.m[0][0] + cy * xform->rot.m[0][1] + cz * xform->rot.m[0][2]) * scale) + xform->trans.x;
    newCenter.y = ((cx * xform->rot.m[1][0] + cy * xform->rot.m[1][1] + cz * xform->rot.m[1][2]) * scale) + xform->trans.y;
    newCenter.z = ((cx * xform->rot.m[2][0] + cy * xform->rot.m[2][1] + cz * xform->rot.m[2][2]) * scale) + xform->trans.z;

    // Virtual slot 0x168 (SetCenter) takes the new center.
    ((void(__fastcall*)(BoundObj*, NiPoint3*))((const NiAVObject_vtbl*)self->vtbl)->UpdateSelectedDownwardPass)(self, &newCenter);  // class: GUESS (confidence: medium) (read, not recorded)

    float scale2 = xform->scale;  // src: GUESS (low)
    self->extents.x *= scale2;
    self->extents.y *= scale2;
    self->extents.z *= scale2;

    // Rotate the axes matrix by the transform's rotation.
    float axisXx = self->axes.m[0][0];  // src: GUESS (medium)
    float axisYx = self->axes.m[1][0];  // src: GUESS (medium)
    float axisZx = self->axes.m[2][0];  // src: GUESS (medium)
    float rotXx = xform->rot.m[0][0];  // src: GUESS (medium)
    float rotZx = xform->rot.m[2][0];  // src: GUESS (medium)

    NiMatrix3 newAxes;  // src: GUESS (high)
    newAxes.m[0][0] = axisXx * rotXx + axisYx * xform->rot.m[0][1] + axisZx * xform->rot.m[0][2];
    newAxes.m[1][0] = axisXx * xform->rot.m[1][0] + axisYx * xform->rot.m[1][1] + axisZx * xform->rot.m[1][2];
    newAxes.m[2][0] = axisXx * rotZx + axisYx * xform->rot.m[2][1] + axisZx * xform->rot.m[2][2];

    float axisXy = self->axes.m[0][1];  // src: GUESS (medium)
    float axisYy = self->axes.m[1][1];  // src: GUESS (medium)
    float axisZy = self->axes.m[2][1];  // src: GUESS (medium)
    float axisXz = self->axes.m[0][2];  // src: GUESS (medium)

    newAxes.m[0][1] = axisXy * rotXx + axisYy * xform->rot.m[0][1] + axisZy * xform->rot.m[0][2];
    newAxes.m[1][1] = axisXy * xform->rot.m[1][0] + axisYy * xform->rot.m[1][1] + axisZy * xform->rot.m[1][2];
    newAxes.m[2][1] = axisXy * rotZx + axisYy * xform->rot.m[2][1] + axisZy * xform->rot.m[2][2];

    float axisYz = self->axes.m[1][2];  // src: GUESS (medium)
    float axisZz = self->axes.m[2][2];  // src: GUESS (medium)

    newAxes.m[0][2] = axisXz * rotXx + axisYz * xform->rot.m[0][1] + axisZz * xform->rot.m[0][2];
    newAxes.m[1][2] = axisXz * xform->rot.m[1][0] + axisYz * xform->rot.m[1][1] + axisZz * xform->rot.m[1][2];
    newAxes.m[2][2] = axisXz * rotZx + axisYz * xform->rot.m[2][1] + axisZz * xform->rot.m[2][2];

    self->axes = newAxes;

    bool axisAligned = BSMultiBoundOBB_IsRotationAxisAligned(self);  // src: GUESS (medium)
    if (self->isAxisAligned && axisAligned) {
        float ex = self->extents.x;  // src: GUESS (medium)
        float ey = self->extents.y;  // src: GUESS (medium)
        float ez = self->extents.z;  // src: GUESS (medium)

        // Rotate the extents into world space for an axis-aligned box.
        float nx = ex * xform->rot.m[0][0] + ey * xform->rot.m[0][1] + ez * xform->rot.m[0][2];  // src: GUESS (medium)
        float ny = ex * xform->rot.m[1][0] + ey * xform->rot.m[1][1] + ez * xform->rot.m[1][2];  // src: GUESS (medium)
        float nz = ex * xform->rot.m[2][0] + ey * xform->rot.m[2][1] + ez * xform->rot.m[2][2];  // src: GUESS (medium)

        self->extents.y = ny;
        self->extents.z = nz;

        self->extents.x = fabsf(nx);
        self->extents.y = fabsf(self->extents.y);
        self->extents.z = fabsf(nz);
    }

    self->isAxisAligned = axisAligned;
    return true;
}
