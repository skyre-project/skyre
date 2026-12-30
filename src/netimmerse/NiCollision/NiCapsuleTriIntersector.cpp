// NiCapsuleTriIntersector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCapsuleTriIntersector.h
#include "types/NiCapsuleTriIntersector.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiCapsuleBV.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f466d0_origin: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f466d0_origin {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f466d0_origin) == 0xC, "Struct_140f466d0_origin layout");
}

namespace {
// Struct_140f466d0_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f466d0_shape {
    unsigned char _pad_0[0x3C];
    float radius;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f466d0_shape) == 0x40, "Struct_140f466d0_shape layout");
}

namespace {
// Struct_140f466d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f466d0_this {
    unsigned char _pad_0[0x70];
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_140f466d0_this) == 0x78, "Struct_140f466d0_this layout");
}
extern "C" char DAT_141a51580[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
struct NiIntersector;
extern "C" float DAT_141b5be28;
extern "C" NiIntersector* NiIntersector_ctor(NiIntersector* self, float a2, float a3, float a4, int iterationLimit);  // 140f43660
extern "C" void NiIntersector_dtor(NiIntersector* a);  // 140f436e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140f46890_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f46890_self {
    unsigned char _pad_0[0x70];
    unsigned char coordU[0x4];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char coordV[0x4];           // 74  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f46890_self) == 0x78, "Struct_140f46890_self layout");
}
extern "C" float NiSqrDistance_Compute_47490(const void* segment, const void* triangle, void* outParam, void* coordU, void* coordV);
// 140f47490


// sub_140f466d0  name: NiCapsuleTriIntersector::NiCapsuleTriIntersector  // src: FO4_PDB (NiCapsuleTriIntersector::NiCapsuleTriIntersector, vtref sim 0.76)
// Constructs NiCapsuleTriIntersector-like object: base init, vtable, vector copies/offsets, inverse-length^2 at +0x6C.
NiCapsuleTriIntersector* NiCapsuleTriIntersector::Construct(char* shape /* src: GUESS (low) */, float* origin /* src: GUESS (medium) */, float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */, float fx /* src: GUESS (low) */, float fy /* src: GUESS (low) */, float fz /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140f466d0);
    NiIntersector_ctor(this, fx, fy, fz, flags);
    this->capsule = (NiCapsuleBV*)shape;
    *(void**)this = NiCapsuleTriIntersector_vftable;
    this->tri.unk00 = NiPoint3_ZERO;
    this->tri.unk04 = g_HighProcessData_ctor_float;
    this->tri.unk08 = g_HighProcessData_ctor_float_2;
    this->tri.unk0C = NiPoint3_ZERO;
    this->tri.unk10 = g_HighProcessData_ctor_float;
    this->tri.unk14 = g_HighProcessData_ctor_float_2;
    this->tri.unk18 = NiPoint3_ZERO;
    this->tri.unk1C = g_HighProcessData_ctor_float;
    this->tri.unk20 = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->tri.unk00 = *(unsigned*)origin;
    *(unsigned int*)&this->tri.unk04 = ((Struct_140f466d0_origin*)origin)->y;
    *(unsigned int*)&this->tri.unk08 = ((Struct_140f466d0_origin*)origin)->z;
    float pointAx /* src: GUESS (low) */ = *(float*)pointA;
    *(unsigned int*)&this->tri.unk0C = *(unsigned*)pointA;
    *(unsigned int*)&this->tri.unk10 = ((Struct_140f466d0_origin*)pointA)->y;
    *(unsigned int*)&this->tri.unk14 = ((Struct_140f466d0_origin*)pointA)->z;
    float savedZ /* src: GUESS (low) */ = this->tri.unk14;
    this->tri.unk0C = pointAx - *origin;
    this->tri.unk10 = this->tri.unk10 - origin[1];
    this->tri.unk14 = savedZ - origin[2];
    float pointBx /* src: GUESS (low) */ = *(float*)pointB;
    *(unsigned int*)&this->tri.unk18 = *(unsigned*)pointB;
    *(unsigned int*)&this->tri.unk1C = ((Struct_140f466d0_origin*)pointB)->y;
    *(unsigned int*)&this->tri.unk20 = ((Struct_140f466d0_origin*)pointB)->z;
    float savedZ2 /* src: GUESS (low) */ = this->tri.unk20;
    this->tri.unk18 = pointBx - *origin;
    this->tri.unk1C = this->tri.unk1C - origin[1];
    this->tri.unk20 = savedZ2 - origin[2];
    float shapeExtent /* src: GUESS (low) */ = ((Struct_140f466d0_shape*)shape)->radius;
    ((Struct_140f466d0_this*)this)->unk70 = 0x7F7FFFFFu;  // FLT_MAX sentinel
    ((Struct_140f466d0_this*)this)->unk74 = 0x7F7FFFFFu;  // FLT_MAX sentinel
    this->invRadiusSqr = kFloat_1_copy10 / (shapeExtent * shapeExtent);
    return this;
}

// sub_140f46b00  name: NiCapsuleTriIntersector::`scalar deleting destructor'  // src: FO4_PDB (NiCapsuleTriIntersector::`scalar deleting destructor', vtable sim 0.74)
NiCapsuleTriIntersector* NiCapsuleTriIntersector::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f46b00);
    NiIntersector_dtor(this);
    // bit 0 of flags requests the sized free (deleting-destructor variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_140f46890  name: NiCapsuleTriIntersector::Pseudodistance  // src: FO4_PDB (NiCapsuleTriIntersector::Pseudodistance, grow rv6 G2)
namespace {
// Point3_140f46890: a point whose copy is member by member through a user-written copy constructor
struct Point3_140f46890 {
    float x, y, z;
    Point3_140f46890(const Point3_140f46890& o) : x(o.x), y(o.y), z(o.z) {}
};

// Segment_140f46890: the capsule's segment (origin, direction), copied as one piece
struct Segment_140f46890 {
    Point3_140f46890 origin;
    Point3_140f46890 direction;
};

// Trigon_140f46890: a triangle as one corner and two edges, copied member by member
struct Trigon_140f46890 {
    Point3_140f46890 origin;
    Point3_140f46890 edge0;
    Point3_140f46890 edge1;
};
}

// Reconstruct sub_140f46890: swept bound distance evaluation wrapper around sub_140f47490.
// body: MUDCRAB (gamebryo/nimain/NiCapsuleTriIntersector_f46890.cpp)
// locals: src: GUESS (confidence: medium) (named from their use)
float NiCapsuleTriIntersector::Pseudodistance_140f46890(void* a2__p, void* a3__p, float moveScale /* src: GUESS (medium) */) {
    SKD_FN(140f46890);
    const Point3_140f46890* segmentOffset = (const Point3_140f46890*)a2__p;
    const Point3_140f46890* triangleOffset = (const Point3_140f46890*)a3__p;
    const NiCapsuleBV* src = this->capsule;

    Segment_140f46890 movedSegment = *(const Segment_140f46890*)&src->capsuleOrigin;
    movedSegment.origin.x += moveScale * segmentOffset->x;
    movedSegment.origin.y += moveScale * segmentOffset->y;
    movedSegment.origin.z += moveScale * segmentOffset->z;

    Trigon_140f46890 movedTriangle = *(const Trigon_140f46890*)&this->tri;
    movedTriangle.origin.x += moveScale * triangleOffset->x;
    movedTriangle.origin.y += moveScale * triangleOffset->y;
    movedTriangle.origin.z += moveScale * triangleOffset->z;

    float segmentParameter;
    float d = NiSqrDistance_Compute_47490(&movedSegment, &movedTriangle, &segmentParameter, ((Struct_140f46890_self*)this)->coordU, ((Struct_140f46890_self*)this)->coordV);
    return d * this->invRadiusSqr - 1.0f;
}
