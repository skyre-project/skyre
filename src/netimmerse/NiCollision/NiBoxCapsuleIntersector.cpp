// NiBoxCapsuleIntersector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoxCapsuleIntersector.h
#include "types/NiBoxBV.h"
#include "types/NiCapsuleBV.h"
#include "types/NiBoxCapsuleIntersector.h"
#include <stdint.h>
#include "ni_collision_shapes.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f45520_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f45520_this {
    unsigned char _pad_0[0x58];
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
};
static_assert(sizeof(Struct_140f45520_this) == 0x60, "Struct_140f45520_this layout");
}

namespace {
// Struct_140f455b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f455b0_this {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x4];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x4];           // 5C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f455b0_this) == 0x60, "Struct_140f455b0_this layout");
}
struct NiIntersector;
extern "C" NiIntersector* NiIntersector_ctor(NiIntersector* self, float a2, float a3, float a4, int a5);  // 140f43660
extern "C" char DAT_141a514f0[];
extern "C" float DAT_141b5be28;
namespace {
struct LocalSeg {
    float p[3];  // src: GUESS (low)
    float d[3];  // src: GUESS (low)
};

struct LocalBox {
    float c[3];  // src: GUESS (low)
    float u0[3];  // src: GUESS (low)
    float u1[3];  // src: GUESS (low)
    float u2[3];  // src: GUESS (low)
    float e[3];  // src: GUESS (low)
};
}
extern "C" float NiSqrDistance_Compute_44490(const void* seg /* src: GUESS (high) */, void* box /* src: GUESS (high) */, void* outParam /* src: GUESS (low) */, void* outA /* src: GUESS (low) */, void* outB /* src: GUESS (low) */, void* outC /* src: GUESS (low) */);
extern "C" void NiIntersector_dtor(NiIntersector* a);  // 140f436e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
using namespace ni_math;
using namespace ni_collision;
extern "C" Point3* NiBoxBV_GetNormal(const BoxVolume* box, Point3* normal, int side0, int side1, int side2, const Point3* direction);
// 140f37bb0: NiBoxBV::GetNormal
namespace {
// which of the two faces across an axis the coordinate lies on: -1, 1, or 0 for neither
__forceinline int FaceSide(float coordinate, float extent) {
    if (coordinate == -extent)
        return -1;
    return coordinate == extent ? 1 : 0;
}
}

// sub_140f45520  name: NiBoxCapsuleIntersector::NiBoxCapsuleIntersector  // src: FO4_PDB (NiBoxCapsuleIntersector::NiBoxCapsuleIntersector, vtref sim 0.74)
NiBoxCapsuleIntersector* NiBoxCapsuleIntersector::Construct(NiBoxBV* box /* src: GUESS (high) */, NiCapsuleBV* capsule /* src: GUESS (high) */, float originX /* src: GUESS (low) */, float originY /* src: GUESS (low) */, float originZ /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140f45520);
    NiIntersector_ctor(this, originX, originY, originZ, flags);
    (*(void**)(this)) = NiBoxCapsuleIntersector_vftable;
    this->box = box;
    this->capsule = capsule;
    // invRadiusSqr = 1 / (capsule->+0x3C)^2
    this->invRadiusSqr = kFloat_1_copy10 / (capsule->capsuleRadius * capsule->capsuleRadius);
    *(unsigned int*)&this->closestBoxParameter = 0x7F7FFFFF;
    ((Struct_140f45520_this*)this)->unk58 = 0x7F7FFFFF;
    ((Struct_140f45520_this*)this)->unk5C = 0x7F7FFFFF;
    return this;
}

// sub_140f455b0  name: NiBoxCapsuleIntersector::Pseudodistance  // src: FO4_PDB (NiBoxCapsuleIntersector::Pseudodistance, vtable sim 0.77)
// sub_140f455b0: offset local primitives by velocity*dt and query distance
float NiBoxCapsuleIntersector::Pseudodistance(const float* boxVel /* src: GUESS (medium) */, const float* segVel /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */) {
    SKD_FN(140f455b0);
    const NiBoxBV* boxBV = this->box;  // src: GUESS (medium)
    LocalBox box;  // src: GUESS (medium)
    box.c[0] = boxBV->boxCenterX;
    box.c[1] = *(const float*)&boxBV->boxCenterY;
    box.c[2] = *(const float*)&boxBV->boxCenterZ;
    box.u0[0] = *(const float*)&boxBV->boxAxis0X;
    box.u0[1] = *(const float*)&boxBV->boxAxis0Y;
    box.u0[2] = *(const float*)&boxBV->boxAxis0Z;
    box.u1[0] = *(const float*)&boxBV->boxAxis1X;
    box.u1[1] = *(const float*)&boxBV->boxAxis1Y;
    box.u1[2] = *(const float*)&boxBV->boxAxis1Z;
    box.u2[0] = *(const float*)&boxBV->boxAxis2X;
    box.u2[1] = *(const float*)&boxBV->boxAxis2Y;
    box.u2[2] = *(const float*)&boxBV->boxAxis2Z;
    *reinterpret_cast<uint64_t*>(&box.e[0]) = *(const uint64_t*)&boxBV->boxExtent0;
    *reinterpret_cast<uint32_t*>(&box.e[2]) = boxBV->boxExtent2;

    box.c[0] += dt * boxVel[0];
    box.c[1] += dt * boxVel[1];
    box.c[2] += dt * boxVel[2];

    const NiCapsuleBV* capsuleBV = this->capsule;  // src: GUESS (medium)
    LocalSeg seg;  // src: GUESS (medium)
    seg.p[0] = capsuleBV->capsuleOriginX;
    seg.p[1] = capsuleBV->capsuleOriginY;
    seg.p[2] = capsuleBV->capsuleOriginZ;
    seg.d[0] = capsuleBV->capsuleDirectionX;
    seg.d[1] = capsuleBV->capsuleDirectionY;
    seg.d[2] = capsuleBV->capsuleDirectionZ;

    seg.p[0] += dt * segVel[0];
    seg.p[1] += dt * segVel[1];
    seg.p[2] += dt * segVel[2];

    float outParam;  // src: GUESS (low)
    float dist = NiSqrDistance_Compute_44490(  // src: GUESS (medium)
        &seg,
        &box,
        &outParam,
        &this->closestBoxParameter,
        ((Struct_140f455b0_this*)this)->unk58,
        ((Struct_140f455b0_this*)this)->unk5C);

    return dist * this->invRadiusSqr - 1.0f;
}

// sub_140f45990  name: NiBoxCapsuleIntersector::`scalar deleting destructor'  // src: FO4_PDB (NiBoxCapsuleIntersector::`scalar deleting destructor', vtable sim 0.74)
// sub_140f45990: calls sub_140f436e0(this); if (flags & 1) sub_1415a743c(this, 0x60); returns this.
NiBoxCapsuleIntersector* NiBoxCapsuleIntersector::DeletingDtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(140f45990);
    NiIntersector_dtor(this);  // src: GUESS (low)
    // flag bit 0 selects the extra call with argument 0x60
    if (flags & 1) operator_delete_sized(this, 0x60);
    return this;  // src: GUESS (low)
}

// sub_140f45760  name: NiBoxCapsuleIntersector::ComputeContactInformation  // src: FO4_PDB (?ComputeContactInformation@NiBoxCapsuleIntersector@@EEAAXAEBVNiPoint3@@0@Z; vtable slot 4)
// sub_140f45760: where a moving box touches a moving capsule: the closest point of the box at the time of contact, and the
// normal of the box face, edge or corner that this point lies on.
void NiBoxCapsuleIntersector::ComputeContactInformation_140f45760(void* boxVelocity__p, void* capsuleVelocity__p) {
    SKD_FN(140f45760);
    BoxCapsuleIntersector* self /* src: GUESS (high) */ = (BoxCapsuleIntersector*)this;
    const Point3* boxVelocity /* src: GUESS (high) */ = (const Point3*)boxVelocity__p;
    const Point3* capsuleVelocity /* src: GUESS (high) */ = (const Point3*)capsuleVelocity__p;
    self->contactPoint = *boxVelocity * self->contactTime + self->box->box.center;

    int side[3];  // src: GUESS (high)
    for (int i = 0; i < 3; ++i) {
        self->contactPoint = self->box->box.axis[i] * self->parameter[i] + self->contactPoint;
        side[i] = FaceSide(self->parameter[i], self->box->box.extent[i]);
    }

    const Point3 relativeVelocity = *capsuleVelocity - *boxVelocity;  // src: GUESS (high)
    Point3 normal;  // src: GUESS (high)
    self->contactNormal = *NiBoxBV_GetNormal(self->box, &normal, side[0], side[1], side[2], &relativeVelocity);
}
