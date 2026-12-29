// name: BSMultiBoundAABB::MoveToWorld  // src: COMMONLIB (vtable slot 0x2e: void MoveToWorld(NiTransform const&) override)
// sub_140fcf200: transforms center and axis-aligned extents by a NiTransform
#include "types/BSMultiBoundShape.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;

namespace {

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiMatrix3 {
    float m[3][3];

    __forceinline NiPoint3 operator*(const NiPoint3& pt) const {
        NiPoint3 res;
        res.x = m[0][0] * pt.x + m[0][1] * pt.y + m[0][2] * pt.z;
        res.y = m[1][0] * pt.x + m[1][1] * pt.y + m[1][2] * pt.z;
        res.z = m[2][0] * pt.x + m[2][1] * pt.y + m[2][2] * pt.z;
        return res;
    }
};

struct NiTransform {
    NiMatrix3 rot;
    NiPoint3 pos;
    float scale;

    __forceinline NiPoint3 operator*(const NiPoint3& pt) const {
        NiPoint3 res;
        res.x = (rot.m[0][0] * pt.x + rot.m[0][1] * pt.y + rot.m[0][2] * pt.z) * scale + pos.x;
        res.y = (rot.m[1][0] * pt.x + rot.m[1][1] * pt.y + rot.m[1][2] * pt.z) * scale + pos.y;
        res.z = (rot.m[2][0] * pt.x + rot.m[2][1] * pt.y + rot.m[2][2] * pt.z) * scale + pos.z;
        return res;
    }
};

struct VolumeObj {
    void** vftable;
    char pad08[0x14];
    NiPoint3 center;
    uint32_t pad28;
    NiPoint3 extents;
};

}  // namespace

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool sub_140fcf200(VolumeObj* self, const NiTransform* akWorld /* name src: FO4_PDB */) {
    NiPoint3 newCenter /* src: GUESS (medium) */ = (*akWorld) * self->center;
    // vtable slot 0x168 (index 0x2D) is SetCenter
    ((BSMultiBoundShape*)self)->SetCenter(&newCenter);

    float s /* src: GUESS (high) */ = akWorld->scale;
    self->extents.x *= s;
    self->extents.y *= s;
    self->extents.z *= s;

    // column sums of the rotation; a unit axis test follows
    float xColumnSum /* src: GUESS (medium) */ = akWorld->rot.m[0][0] + akWorld->rot.m[1][0] + akWorld->rot.m[2][0];
    float yColumnSum /* src: GUESS (medium) */ = akWorld->rot.m[0][1] + akWorld->rot.m[1][1] + akWorld->rot.m[2][1];
    float zColumnSum /* src: GUESS (medium) */ = akWorld->rot.m[0][2] + akWorld->rot.m[1][2] + akWorld->rot.m[2][2];

    float tol /* src: GUESS (low) */ = kFloat_0p001;
    float one /* src: GUESS (low) */ = kFloat_1_copy10;

    // each axis sum must match one of the two reference constants within tol
    if ((fabsf(xColumnSum - kFloat_Neg1) <= tol || fabsf(xColumnSum - one) <= tol) &&
        (fabsf(yColumnSum - kFloat_Neg1) <= tol || fabsf(yColumnSum - one) <= tol) &&
        (fabsf(zColumnSum - kFloat_Neg1) <= tol || fabsf(zColumnSum - one) <= tol)) {
        self->extents = akWorld->rot * self->extents;
        self->extents.x = fabsf(self->extents.x);
        self->extents.y = fabsf(self->extents.y);
        self->extents.z = fabsf(self->extents.z);
        return true;
    }

    return false;
}
