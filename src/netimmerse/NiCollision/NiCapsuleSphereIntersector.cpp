// NiCapsuleSphereIntersector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCapsuleSphereIntersector.h
#include "types/NiSphereBV.h"
#include "types/NiCapsuleSphereIntersector.h"
#include "types/NiCapsuleBV.h"
#include "ni_collision_contact.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f45fe0_shapeA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f45fe0_shapeA {
    unsigned char _pad_0[0x3C];
    float unk3C;  // 3C
};
static_assert(sizeof(Struct_140f45fe0_shapeA) == 0x40, "Struct_140f45fe0_shapeA layout");
}

namespace {
// Struct_140f45fe0_shapeB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f45fe0_shapeB {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
};
static_assert(sizeof(Struct_140f45fe0_shapeB) == 0x18, "Struct_140f45fe0_shapeB layout");
}
struct NiIntersector;
extern "C" NiIntersector* NiIntersector_ctor(NiIntersector* self, float a2, float a3, float a4, int a5);  // 140f43660
extern "C" char DAT_141a51550[];
extern "C" float DAT_141b5be28;
extern "C" float NiSqrDistance_Compute_46b40(void* a1, void* a2, void* a3);  // 140f46b40
extern "C" void NiIntersector_dtor(NiIntersector* a);  // 140f436e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
using namespace ni_collision;

// sub_140f45fe0  name: NiCapsuleSphereIntersector::NiCapsuleSphereIntersector  // src: FO4_PDB (NiCapsuleSphereIntersector::NiCapsuleSphereIntersector, vtref sim 0.83)
// NiCapsuleSphereIntersector ctor: base init, vtable, two refs, inv-sq-dist float at +0x50, FLT_MAX at +0x54.
NiCapsuleSphereIntersector* NiCapsuleSphereIntersector::Construct(char* shapeA /* src: GUESS (low) */, char* shapeB /* src: GUESS (low) */, float baseB /* src: GUESS (low) */, float baseC /* src: GUESS (low) */, float baseD /* src: GUESS (low) */, int baseE /* src: GUESS (low) */) {
    SKD_FN(140f45fe0);
    NiIntersector_ctor(this, baseB, baseC, baseD, baseE);
    *(void**)this = NiCapsuleSphereIntersector_vftable;
    *(char**)&this->capsule = shapeA;
    *(char**)&this->sphere = shapeB;
    float dist = ((Struct_140f45fe0_shapeA*)shapeA)->unk3C + ((Struct_140f45fe0_shapeB*)shapeB)->unk14;  // src: GUESS (medium)
    *(int*)&this->parameter = 0x7F7FFFFF;  // FLT_MAX bits
    this->invRadiusSumSqr = kFloat_1_copy10 / (dist * dist);
    return this;
}

// sub_140f46070  name: NiCapsuleSphereIntersector::Pseudodistance  // src: FO4_PDB (NiCapsuleSphereIntersector::Pseudodistance, vtable sim 0.69)
// Transforms two input vectors by a4 and this->+0x40/+0x48 offsets, calls sub_140f46b40, returns scaled result minus 1.0.
float NiCapsuleSphereIntersector::Pseudodistance(float* dirA /* src: GUESS (low) */, float* dirB /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140f46070);
    NiCapsuleBV* capsule = this->capsule;
    float A[3];  // src: GUESS (low)
    float B[6];  // src: GUESS (low)
    B[0] = capsule->capsuleOrigin.x;
    B[1] = capsule->capsuleOrigin.y;
    B[2] = capsule->capsuleOrigin.z;
    B[3] = capsule->capsuleDirection.x;
    B[4] = capsule->capsuleDirection.y;
    B[5] = capsule->capsuleDirection.z;
    float scaledAx = scale * dirA[0];  // src: GUESS (low)
    NiSphereBV* sphereFloats = this->sphere;  // src: GUESS (medium)
    float scaledBx = scale * dirB[0];  // src: GUESS (low)
    float newB1 = (scale * dirA[1]) + B[1];  // src: GUESS (low)
    B[0] = scaledAx + B[0];
    float scaledAz = scale * dirA[2];  // src: GUESS (low)
    B[1] = newB1;
    float scaledBy = scale * dirB[1];  // src: GUESS (low)
    float scaledBz = scale * dirB[2];  // src: GUESS (low)
    A[0] = scaledBx;
    A[1] = scaledBy;
    A[2] = scaledBz;
    B[2] = scaledAz + B[2];
    A[0] = scaledBx + sphereFloats->sphereCenterX;
    float newA1 = scaledBy + ((float*)sphereFloats)[3];  // src: GUESS (low)
    A[1] = newA1;
    A[2] = scaledBz + ((float*)sphereFloats)[4];
    float intersectT = NiSqrDistance_Compute_46b40(A, B, &this->parameter);  // src: GUESS (low)
    return (intersectT * this->invRadiusSumSqr) - kFloat_1_copy10;
}

// sub_140f463e0  name: NiCapsuleSphereIntersector::`scalar deleting destructor'  // src: FO4_PDB (NiCapsuleSphereIntersector::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting thunk: base dtor, then conditional free of 0x58-byte object when flag bit0 set; returns this.
NiCapsuleSphereIntersector* NiCapsuleSphereIntersector::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f463e0);
    NiIntersector_dtor(this);  // src: GUESS (low)
    // bit0 requests freeing the 0x58-byte storage after the base dtor
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;  // src: GUESS (low)
}

// sub_140f46170  name: NiCapsuleSphereIntersector::ComputeContactInformation  // src: FO4_PDB (?ComputeContactInformation@NiCapsuleSphereIntersector@@EEAAXAEBVNiPoint3@@0@Z; vtable slot 4)
// sub_140f46170: where a moving capsule touches a moving sphere, and in which direction.
void NiCapsuleSphereIntersector::ComputeContactInformation_140f46170(void* capsuleVelocity__p, void* sphereVelocity__p) {
    SKD_FN(140f46170);
    CapsuleSphereIntersector* self /* src: GUESS (high) */ = (CapsuleSphereIntersector*)this;
    const Point3* capsuleVelocity /* src: GUESS (high) */ = (const Point3*)capsuleVelocity__p;
    const Point3* sphereVelocity /* src: GUESS (high) */ = (const Point3*)sphereVelocity__p;
    Point3 onSegment;  // src: GUESS (high)
    NiSegment_GetPoint(&self->capsule->segment, &onSegment, self->parameter);
    SetContactBetweenCores(*self, onSegment, self->sphere->sphere.center, *capsuleVelocity, *sphereVelocity, self->capsule);
}
