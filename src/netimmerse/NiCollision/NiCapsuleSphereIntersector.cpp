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
    float capsuleRadius;  // 3C  src: GUESS (low) (field of NiCapsuleBV)
};
static_assert(sizeof(Struct_140f45fe0_shapeA) == 0x40, "Struct_140f45fe0_shapeA layout");
}

namespace {
// Struct_140f45fe0_shapeB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f45fe0_shapeB {
    unsigned char _pad_0[0x14];
    float sphereRadius;  // 14  src: GUESS (low) (field of NiSphereBV)
};
static_assert(sizeof(Struct_140f45fe0_shapeB) == 0x18, "Struct_140f45fe0_shapeB layout");
}
struct NiIntersector;
extern "C" NiIntersector* NiIntersector_ctor(NiIntersector* self, float a2, float a3, float a4, int iterationLimit);  // 140f43660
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
    float dist = ((Struct_140f45fe0_shapeA*)shapeA)->capsuleRadius + ((Struct_140f45fe0_shapeB*)shapeB)->sphereRadius;  // src: GUESS (medium)
    *(int*)&this->parameter = 0x7F7FFFFF;  // FLT_MAX bits
    this->invRadiusSumSqr = kFloat_1_copy10 / (dist * dist);
    return this;
}

namespace {
struct Point {
    float x, y, z;
    __forceinline Point(const Point& other) : x(other.x), y(other.y), z(other.z) {}
    __forceinline Point(float x, float y, float z) : x(x), y(y), z(z) {}
    __forceinline Point operator*(float scalar) const { return Point(x * scalar, y * scalar, z * scalar); }
    __forceinline Point& operator+=(const Point& other) {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }
};
struct CapsuleSegment {
    Point start;
    Point axis;
};
}

// sub_140f46070  name: NiCapsuleSphereIntersector::Pseudodistance  // src: FO4_PDB (NiCapsuleSphereIntersector::Pseudodistance, vtable sim 0.69)
// Transforms two input vectors by a4 and this->+0x40/+0x48 offsets, calls sub_140f46b40, returns scaled result minus 1.0.
// body: MUDCRAB (unmapped/support/CapsuleQuery_f46070.cpp)
float NiCapsuleSphereIntersector::Pseudodistance(float* dirA /* src: GUESS (low) */, float* dirB /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140f46070);
    CapsuleSegment segment = *(const CapsuleSegment*)&this->capsule->capsuleOrigin;
    segment.start += *(const Point*)dirA * scale;
    Point center(*(const Point*)dirB);
    center.x *= scale;
    center.y *= scale;
    center.z *= scale;
    center += *(const Point*)((const float*)this->sphere + 2);
    return NiSqrDistance_Compute_46b40(&center, &segment, &this->parameter) * this->invRadiusSumSqr - kFloat_1_copy10;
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
