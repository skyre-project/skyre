// NiSphereTriIntersector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSphereTriIntersector.h
#include "types/NiSphereBV.h"
#include "types/NiSphereTriIntersector.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f49d30_pt0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f49d30_pt0 {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f49d30_pt0) == 0xC, "Struct_140f49d30_pt0 layout");
}

namespace {
// Struct_140f49d30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f49d30_this {
    unsigned char _pad_0[0x70];
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_140f49d30_this) == 0x78, "Struct_140f49d30_this layout");
}

namespace {
// Struct_140f49ec0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f49ec0_this {
    unsigned char _pad_0[0x70];
    unsigned char coordU[0x4];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char coordV[0x4];           // 74  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f49ec0_this) == 0x78, "Struct_140f49ec0_this layout");
}
struct NiIntersector;
extern "C" NiIntersector* NiIntersector_ctor(NiIntersector* self, float a2, float a3, float a4, int iterationLimit);  // 140f43660
extern "C" char DAT_141a515b0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5be28;
extern "C" float NiSqrDistance_Compute_4a0d0(float* a, float* b, void* c, void* d);  // 140f4a0d0
extern "C" void NiIntersector_dtor(void** a);  // 140f436e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140f49d30  name: NiSphereTriIntersector::NiSphereTriIntersector  // src: FO4_PDB (NiSphereTriIntersector::NiSphereTriIntersector, vtref sim 0.85)
// NiSphereTriIntersector ctor: base init, vtable, sphere/triangle edge vectors, 1/r^2, returns this
NiSphereTriIntersector* NiSphereTriIntersector::Construct(NiSphereBV* sphere /* src: GUESS (medium) */, float* triFirst /* src: GUESS (medium) */, float* triSecond /* src: GUESS (medium) */, float* triThird /* src: GUESS (medium) */, float maxTime /* src: GUESS (low) */, float derivStep /* src: GUESS (low) */, float pseudoThreshold /* src: GUESS (low) */, int iterLimit /* src: GUESS (low) */) {
    SKD_FN(140f49d30);
    // base init first, then the object fields
    NiIntersector_ctor(this, maxTime, derivStep, pseudoThreshold, iterLimit);
    this->sphere = sphere;
    (*(void**)(this)) = NiSphereTriIntersector_vftable;
    this->tri.unk00 = NiPoint3_ZERO;
    this->tri.unk04 = g_HighProcessData_ctor_float;
    this->tri.unk08 = g_HighProcessData_ctor_float_2;
    this->tri.unk0C = NiPoint3_ZERO;
    this->tri.unk10 = g_HighProcessData_ctor_float;
    this->tri.unk14 = g_HighProcessData_ctor_float_2;
    this->tri.unk18 = NiPoint3_ZERO;
    this->tri.unk1C = g_HighProcessData_ctor_float;
    this->tri.unk20 = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->tri.unk00 = *(unsigned*)triFirst;
    *(unsigned int*)&this->tri.unk04 = ((Struct_140f49d30_pt0*)triFirst)->y;
    *(unsigned int*)&this->tri.unk08 = ((Struct_140f49d30_pt0*)triFirst)->z;
    // edge vectors from triFirst to triSecond and triFirst to triThird
    float edge01Z = triSecond[2] - triFirst[2];  // src: GUESS (medium)
    float edge01X = triSecond[0] - triFirst[0];  // src: GUESS (medium)
    this->tri.unk10 = triSecond[1] - triFirst[1];
    this->tri.unk14 = edge01Z;
    this->tri.unk0C = edge01X;
    float edge02Z = triThird[2] - triFirst[2];  // src: GUESS (medium)
    float edge02X = triThird[0] - triFirst[0];  // src: GUESS (medium)
    this->tri.unk1C = triThird[1] - triFirst[1];
    this->tri.unk20 = edge02Z;
    this->tri.unk18 = edge02X;
    // sphere radius from the sphere's float at +0x14; store 1/r^2
    float sphereRadius = *(float*)&sphere->sphereRadius;  // src: GUESS (medium)
    ((Struct_140f49d30_this*)this)->unk70 = 0x7F7FFFFF;
    ((Struct_140f49d30_this*)this)->unk74 = 0x7F7FFFFF;
    this->invRadiusSqr = kFloat_1_copy10 / (sphereRadius * sphereRadius);
    return this;
}

// sub_140f49ec0  name: NiSphereTriIntersector::Pseudodistance  // src: FO4_PDB (NiSphereTriIntersector::Pseudodistance, vtable sim 0.73)
float NiSphereTriIntersector::Pseudodistance(float* vecA /* src: GUESS (low) */, float* vecB /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(140f49ec0);
    NiSphereBV* sphereF = this->sphere;  // src: GUESS (medium)
    // (fix 2026-10-27 split-local: retail v14 @rsp+0x30 .. 0x24 bytes (v14[3] @+0, v15 @+0xc, v16 @+0x1c, v17 @+0x20) as ONE object;
    //  callee sub_140f4a0d0 reads a2 at +0..+0x20)
    alignas(16) unsigned char slf_v14[0x30];
    float* offset = reinterpret_cast<float*>(slf_v14);  // src: GUESS (medium)
    int& offTailA = *reinterpret_cast<int*>(slf_v14 + 0x1c);  // src: GUESS (low)
    int& offTailB = *reinterpret_cast<int*>(slf_v14 + 0x20);  // src: GUESS (low)
    float center[4];  // src: GUESS (medium)
    float centerY = (scale * vecA[1]) + ((float*)sphereF)[3];  // src: GUESS (medium)
    float centerZ = (scale * vecA[2]) + ((float*)sphereF)[4];  // src: GUESS (medium)
    center[0] = (scale * vecA[0]) + sphereF->sphereCenterX;
    __m128 selfTail = _mm_loadu_ps(&this->tri.unk0C);  // src: GUESS (low)
    center[1] = centerY;
    int rawTail = (*(int*)&this->tri.unk20);  // src: GUESS (low)
    __m128 packedTail = selfTail;  // src: GUESS (low)
    offTailA = (*(int*)&this->tri.unk1C);
    float offX = scale * vecB[0];  // src: GUESS (low)
    offTailB = rawTail;
    offX = offX + this->tri.unk00;
    float offY = (scale * vecB[1]) + this->tri.unk04;  // src: GUESS (low)
    float offZ = (scale * vecB[2]) + this->tri.unk08;  // src: GUESS (low)
    center[2] = centerZ;
    offset[0] = offX;
    offset[1] = offY;
    offset[2] = offZ;
    _mm_storeu_ps(offset + 3, packedTail);
    float proj = NiSqrDistance_Compute_4a0d0(center, offset, ((Struct_140f49ec0_this*)this)->coordU, ((Struct_140f49ec0_this*)this)->coordV);  // src: GUESS (low)
    return (proj * this->invRadiusSqr) - kFloat_1_copy10;
}

// sub_140f4a090  name: NiSphereTriIntersector::`scalar deleting destructor'  // src: FO4_PDB (NiSphereTriIntersector::`scalar deleting destructor', vtable sim 0.74)
// sub_140f4a090: calls sub_140f436e0(this); if (flag & 1) sub_1415a743c(this, 0x78); returns this.
NiSphereTriIntersector* NiSphereTriIntersector::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140f4a090);
    NiIntersector_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flag selects the extra call with argument 0x78
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x78);
    return this;  // src: GUESS (low)
}
