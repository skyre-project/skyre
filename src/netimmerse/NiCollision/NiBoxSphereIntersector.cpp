// NiBoxSphereIntersector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoxSphereIntersector.h
#include "types/NiSphereBV.h"
#include "types/NiBoxBV.h"
#include "types/NiBoxSphereIntersector.h"
#include <stdint.h>
#include "ni_collision_contact.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f439b0_geometry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f439b0_geometry {
    unsigned char _pad_0[0x14];
    float sphereRadius;  // 14  src: GUESS (low) (field of NiSphereBV)
};
static_assert(sizeof(Struct_140f439b0_geometry) == 0x18, "Struct_140f439b0_geometry layout");
}

namespace {
// Struct_140f439b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f439b0_this {
    unsigned char _pad_0[0x58];
    int unk58;                          // 58
    int unk5C;                          // 5C
};
static_assert(sizeof(Struct_140f439b0_this) == 0x60, "Struct_140f439b0_this layout");
}
struct NiIntersector;
extern "C" NiIntersector* NiIntersector_ctor(NiIntersector* self, float a2, float a3, float a4, int iterationLimit);  // 140f43660
extern "C" char DAT_141a514c0[];
extern "C" float DAT_141b5be28;
extern "C" float NiSqrDistance_Compute_44340(void* pointA /* src: GUESS (medium) */, void* xformM /* src: GUESS (medium) */, void* axis0 /* src: GUESS (low) */, void* axis1 /* src: GUESS (low) */, void* axis2 /* src: GUESS (low) */);
namespace {
struct LocalTransform {
    float m[12];
    uint64_t tail0;
    uint32_t tail1;
};
}
extern "C" void NiIntersector_dtor(NiIntersector* a);  // 140f436e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
using namespace ni_collision;
using namespace ni_math;
// 1402b6540: NiPoint3::Unitize
namespace {
// start moved by the closest point's position in the box's axes
__forceinline Point3 AddBoxOffset(const BoxSphereIntersector& self, Point3 start) {
    for (int i = 0; i < 3; ++i)
        start = self.box->box.axis[i] * self.parameter[i] + start;
    return start;
}
}

// sub_140f439b0  name: NiBoxSphereIntersector::NiBoxSphereIntersector  // src: FO4_PDB (NiBoxSphereIntersector::NiBoxSphereIntersector, vtref sim 0.74)
// sub_140f439b0: NiBoxSphereIntersector ctor (base init, vtable, fields, inv-square of a3->0x14, returns this)
NiBoxSphereIntersector* NiBoxSphereIntersector::Construct(void* target /* src: GUESS (low) */, void* geometry /* src: GUESS (low) */, float originX /* src: GUESS (low) */, float originY /* src: GUESS (low) */, float originZ /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140f439b0);
    NiIntersector_ctor(this, originX, originY, originZ, flags);  // src: GUESS (low)
    *(void**)this = NiBoxSphereIntersector_vftable;
    this->box = (NiBoxBV*)target;  // target bounding box
    this->sphere = (NiSphereBV*)geometry;  // bounding sphere, source of the radius
    // 0x50 = 1 / (geometry->0x14)^2
    this->invRadiusSqr = kFloat_1_copy10 / (((Struct_140f439b0_geometry*)geometry)->sphereRadius * ((Struct_140f439b0_geometry*)geometry)->sphereRadius);
    // 0x7F7FFFFF is FLT_MAX bit pattern, used as "unset" sentinel
    *(int*)&this->parameter = 0x7F7FFFFF;
    ((Struct_140f439b0_this*)this)->unk58 = 0x7F7FFFFF;
    ((Struct_140f439b0_this*)this)->unk5C = 0x7F7FFFFF;
    return this;  // src: GUESS (low)
}

namespace {
struct Point140f43a40 {
    float x, y, z;
    Point140f43a40() {}
    Point140f43a40(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Point140f43a40(const Point140f43a40& o) : x(o.x), y(o.y), z(o.z) {}
    Point140f43a40& operator=(const Point140f43a40& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Point140f43a40& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    Point140f43a40& operator+=(const Point140f43a40& o) { x += o.x; y += o.y; z += o.z; return *this; }
    friend Point140f43a40 operator*(float f, const Point140f43a40& p) { return Point140f43a40(f * p.x, f * p.y, f * p.z); }
};
// an oriented box: centre, three axes, half sizes
struct Box140f43a40 {
    Point140f43a40 center;
    Point140f43a40 axis[3];
    float extent[3];
};
}

// sub_140f43a40  name: NiBoxSphereIntersector::Pseudodistance  // src: FO4_PDB (NiBoxSphereIntersector::Pseudodistance, vtable sim 0.73)
// Swept shape distance evaluation wrapper calling sub_140f44340
// body: MUDCRAB (unmapped/support/Query_f43a40.cpp)
float NiBoxSphereIntersector::Pseudodistance(float* boxDelta /* src: GUESS (medium) */, float* sphereDelta /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140f43a40);
    Box140f43a40 box = *(const Box140f43a40*)&this->box->boxCenterX;
    box.center += scale * *(const Point140f43a40*)boxDelta;
    Point140f43a40 moved = *(const Point140f43a40*)sphereDelta;
    moved *= scale;
    moved += *(const Point140f43a40*)&this->sphere->sphereCenterX;
    float dist = NiSqrDistance_Compute_44340(
        &moved,
        &box,
        (float*)((uintptr_t)this + 0x54),
        (float*)((uintptr_t)this + 0x58),
        (float*)((uintptr_t)this + 0x5C));
    return dist * this->invRadiusSqr - 1.0f;
}

// sub_140f44300  name: NiBoxSphereIntersector::`scalar deleting destructor'  // src: FO4_PDB (NiBoxSphereIntersector::`scalar deleting destructor', vtable sim 0.74)
// sub_140f44300: scalar deleting destructor thunk (base dtor, optional free of 0x60-byte object, return this)
NiBoxSphereIntersector* NiBoxSphereIntersector::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f44300);
    NiIntersector_dtor(this);  // src: GUESS (low)
    // bit 0 of the deleting flag requests freeing the 0x60-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x60);
    return this;  // src: GUESS (low)
}

// sub_140f43ba0  name: NiBoxSphereIntersector::ComputeContactInformation  // src: FO4_PDB (?ComputeContactInformation@NiBoxSphereIntersector@@EEAAXAEBVNiPoint3@@0@Z; vtable slot 9)
// sub_140f43ba0: where a moving box touches a moving sphere, and in which direction.
void NiBoxSphereIntersector::ComputeContactInformation_140f43ba0(void* boxVelocity__p, void* sphereVelocity__p) {
    SKD_FN(140f43ba0);
    const Point3* boxVelocity /* src: GUESS (high) */ = (const Point3*)boxVelocity__p;
    const Point3* sphereVelocity /* src: GUESS (high) */ = (const Point3*)sphereVelocity__p;
    const Box& box = ((BoxSphereIntersector*)this)->box->box;
    const Sphere& sphere = ((BoxSphereIntersector*)this)->sphere->sphere;
    if (((BoxSphereIntersector*)this)->intersectionType == kIntersection_AtContactTime) {
        // the engine adds the offset twice, so the contact point lies too far from the box's centre
        ((BoxSphereIntersector*)this)->contactPoint = AddBoxOffset(*((BoxSphereIntersector*)this), AddBoxOffset(*((BoxSphereIntersector*)this), *boxVelocity * ((BoxSphereIntersector*)this)->contactTime + box.center));
        ((BoxSphereIntersector*)this)->contactNormal = *sphereVelocity * ((BoxSphereIntersector*)this)->contactTime + sphere.center - ((BoxSphereIntersector*)this)->contactPoint;
        ((void (*)(Point3* v))NiPoint3_Unitize)(&((BoxSphereIntersector*)this)->contactNormal);
        return;
    }

    // the shapes overlap from the start: the faster one is taken to have run into the other
    const float speedDifference = Dot(*sphereVelocity, *sphereVelocity) - Dot(*boxVelocity, *boxVelocity);  // src: GUESS (high) (squared speeds)
    if (speedDifference < -1e-5f) {
        const Point3 backedOff = Unitized(*boxVelocity) * (sphere.radius * -2.0f) + box.center;  // src: GUESS (medium)
        const Point3 towardsBox = Unitized(backedOff - sphere.center);  // src: GUESS (high)
        ((BoxSphereIntersector*)this)->contactPoint = towardsBox * sphere.radius + sphere.center;
        ((BoxSphereIntersector*)this)->contactNormal = -towardsBox;
        return;
    }

    if (speedDifference > 1e-5f)
        ((BoxSphereIntersector*)this)->contactPoint = AddBoxOffset(*((BoxSphereIntersector*)this), box.center);
    else
        ((BoxSphereIntersector*)this)->contactPoint = (sphere.center + box.center) * 0.5f;
    ((BoxSphereIntersector*)this)->contactNormal = sphere.center - ((BoxSphereIntersector*)this)->contactPoint;
    ((void (*)(Point3* v))NiPoint3_Unitize)(&((BoxSphereIntersector*)this)->contactNormal);
}
