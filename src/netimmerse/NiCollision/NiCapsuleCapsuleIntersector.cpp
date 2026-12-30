// NiCapsuleCapsuleIntersector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCapsuleCapsuleIntersector.h
#include "types/NiCapsuleCapsuleIntersector.h"
#include <windows.h>
#include "types/NiCapsuleBV.h"
#include "ni_collision_contact.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f45b20_first: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f45b20_first {
    unsigned char _pad_0[0x3C];
    float capsuleRadius;  // 3C  src: GUESS (low) (field of NiCapsuleBV)
};
static_assert(sizeof(Struct_140f45b20_first) == 0x40, "Struct_140f45b20_first layout");
}

namespace {
// Struct_140f45b20_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f45b20_this {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
};
static_assert(sizeof(Struct_140f45b20_this) == 0x5C, "Struct_140f45b20_this layout");
}

namespace {
// Struct_140f45bb0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f45bb0_this {
    unsigned char _pad_0[0x58];
    unsigned char otherParameter[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f45bb0_this) == 0x60, "Struct_140f45bb0_this layout");
}
struct NiIntersector;
extern "C" NiIntersector* NiIntersector_ctor(NiIntersector* self, float a2, float a3, float a4, int iterationLimit);  // 140f43660
extern "C" char DAT_141a51520[];
extern "C" float DAT_141b5be28;
extern "C" float NiSqrDistance_Compute_46c30(const void* a, const void* b, void* c, void* d);  // 140f46c30
extern "C" void NiIntersector_dtor(NiIntersector* a);  // 140f436e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
using namespace ni_collision;

// sub_140f45b20  name: NiCapsuleCapsuleIntersector::NiCapsuleCapsuleIntersector  // src: FO4_PDB (NiCapsuleCapsuleIntersector::NiCapsuleCapsuleIntersector, vtref sim 0.84)
NiCapsuleCapsuleIntersector* NiCapsuleCapsuleIntersector::Construct(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */, float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */, float posZ /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140f45b20);
    NiIntersector_ctor(this, posX, posY, posZ, flags);
    (*(void**)(this)) = NiCapsuleCapsuleIntersector_vftable;
    this->capsule0 = (NiCapsuleBV*)first;
    this->capsule1 = (NiCapsuleBV*)second;
    // float at +0x3C of both referenced objects, summed
    float sumExtents = ((Struct_140f45b20_first*)first)->capsuleRadius + ((Struct_140f45b20_first*)second)->capsuleRadius;  // src: GUESS (medium)
    // sentinel max-float values in the two trailing slots
    *(unsigned int*)&this->parameter0 = 0x7F7FFFFF;
    ((Struct_140f45b20_this*)this)->unk58 = 0x7F7FFFFF;
    this->invRadiusSumSqr = kFloat_1_copy10 / (sumExtents * sumExtents);
    return this;
}

namespace {
struct Point140f45bb0 {
    float x, y, z;
    Point140f45bb0() {}
    Point140f45bb0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Point140f45bb0(const Point140f45bb0& o) : x(o.x), y(o.y), z(o.z) {}
    Point140f45bb0& operator+=(const Point140f45bb0& o) { x += o.x; y += o.y; z += o.z; return *this; }
    Point140f45bb0 operator*(float f) const { return Point140f45bb0(x * f, y * f, z * f); }
};
// a segment given by one end and the step to the other
struct Segment140f45bb0 {
    Point140f45bb0 origin;
    Point140f45bb0 direction;
};
}

// sub_140f45bb0  name: NiCapsuleCapsuleIntersector::Pseudodistance  // src: FO4_PDB (NiCapsuleCapsuleIntersector::Pseudodistance, vtable sim 0.84)
// sub_140f45bb0: builds two transformed 3-vectors from a1+0x40/+0x48 and a2/a3 scaled by a4, calls sub_140f46c30, returns result*[a1+0x50]-1.
// body: MUDCRAB (unmapped/support/Query_f45bb0.cpp)
float NiCapsuleCapsuleIntersector::Pseudodistance(float* dirA /* src: GUESS (low) */, float* dirB /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140f45bb0);
    Segment140f45bb0 one = *(const Segment140f45bb0*)&this->capsule0->capsuleOrigin;
    Segment140f45bb0 two = *(const Segment140f45bb0*)&this->capsule1->capsuleOrigin;
    one.origin += *(const Point140f45bb0*)dirA * scale;
    two.origin += *(const Point140f45bb0*)dirB * scale;
    float sepDist = NiSqrDistance_Compute_46c30(&one, &two, &this->parameter0, ((Struct_140f45bb0_this*)this)->otherParameter);  // src: GUESS (low)
    return sepDist * this->invRadiusSumSqr - 1.0f;
}

// sub_140f45fa0  name: NiCapsuleCapsuleIntersector::`scalar deleting destructor'  // src: FO4_PDB (NiCapsuleCapsuleIntersector::`scalar deleting destructor', vtable sim 0.74)
// sub_140f45fa0: scalar deleting dtor wrapper (base dtor, then conditional free of 0x60-byte object, returns this)
NiCapsuleCapsuleIntersector* NiCapsuleCapsuleIntersector::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140f45fa0);
    NiIntersector_dtor(this);  // src: GUESS (low)
    // bit 0 of the flag requests freeing the 0x60-byte allocation
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;  // src: GUESS (low)
}

// sub_140f45d10  name: NiCapsuleCapsuleIntersector::ComputeContactInformation  // src: FO4_PDB (?ComputeContactInformation@NiCapsuleCapsuleIntersector@@EEAAXAEBVNiPoint3@@0@Z; vtable slot 4)
// sub_140f45d10: where two moving capsules touch, and in which direction.
void NiCapsuleCapsuleIntersector::ComputeContactInformation_140f45d10(void* velocity0__p, void* velocity1__p) {
    SKD_FN(140f45d10);
    CapsuleCapsuleIntersector* self /* src: GUESS (high) */ = (CapsuleCapsuleIntersector*)this;
    const Point3* velocity0 /* src: GUESS (high) */ = (const Point3*)velocity0__p;
    const Point3* velocity1 /* src: GUESS (high) */ = (const Point3*)velocity1__p;
    Point3 onSegment0;  // src: GUESS (high)
    Point3 onSegment1;  // src: GUESS (high)
    NiSegment_GetPoint(&self->capsule0->segment, &onSegment0, self->parameter0);
    NiSegment_GetPoint(&self->capsule1->segment, &onSegment1, self->parameter1);
    SetContactBetweenCores(*self, onSegment0, onSegment1, *velocity0, *velocity1, self->capsule0);
}
