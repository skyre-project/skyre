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
    float unk3C;  // 3C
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
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f45bb0_this) == 0x60, "Struct_140f45bb0_this layout");
}
struct NiIntersector;
extern "C" NiIntersector* NiIntersector_ctor(NiIntersector* self, float a2, float a3, float a4, int a5);  // 140f43660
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
    float sumExtents = ((Struct_140f45b20_first*)first)->unk3C + ((Struct_140f45b20_first*)second)->unk3C;  // src: GUESS (medium)
    // sentinel max-float values in the two trailing slots
    *(unsigned int*)&this->parameter0 = 0x7F7FFFFF;
    ((Struct_140f45b20_this*)this)->unk58 = 0x7F7FFFFF;
    this->invRadiusSumSqr = kFloat_1_copy10 / (sumExtents * sumExtents);
    return this;
}

// sub_140f45bb0  name: NiCapsuleCapsuleIntersector::Pseudodistance  // src: FO4_PDB (NiCapsuleCapsuleIntersector::Pseudodistance, vtable sim 0.84)
// sub_140f45bb0: builds two transformed 3-vectors from a1+0x40/+0x48 and a2/a3 scaled by a4, calls sub_140f46c30, returns result*[a1+0x50]-1.
float NiCapsuleCapsuleIntersector::Pseudodistance(float* dirA /* src: GUESS (low) */, float* dirB /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140f45bb0);
    NiCapsuleBV* capsuleA = this->capsule0;  // src: GUESS (medium)
    NiCapsuleBV* capsuleB = this->capsule1;  // src: GUESS (medium)
    float segA[6];  // src: GUESS (low)
    float segB[6];  // src: GUESS (low)
    // capsule fields 0x24..0x38 hold the two 3-vector endpoints
    segA[0] = capsuleA->capsuleOrigin.x;
    segA[1] = capsuleA->capsuleOrigin.y;
    segA[2] = capsuleA->capsuleOrigin.z;
    segA[3] = capsuleA->capsuleDirection.x;
    segA[4] = capsuleA->capsuleDirection.y;
    segA[5] = capsuleA->capsuleDirection.z;
    segB[0] = capsuleB->capsuleOrigin.x;
    segB[1] = capsuleB->capsuleOrigin.y;
    segB[2] = capsuleB->capsuleOrigin.z;
    segB[3] = capsuleB->capsuleDirection.x;
    segB[4] = capsuleB->capsuleDirection.y;
    segB[5] = capsuleB->capsuleDirection.z;
    segA[0] = scale * dirA[0] + segA[0];
    segA[1] = scale * dirA[1] + segA[1];
    segA[2] = scale * dirA[2] + segA[2];
    segB[0] = scale * dirB[0] + segB[0];
    segB[1] = scale * dirB[1] + segB[1];
    segB[2] = scale * dirB[2] + segB[2];
    float sepDist = NiSqrDistance_Compute_46c30(segA, segB, &this->parameter0, ((Struct_140f45bb0_this*)this)->unk58);  // src: GUESS (low)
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
