// hkpPointToPlaneConstraintData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpPointToPlaneConstraintData.h
#include "types/hkpPointToPlaneConstraintData.h"
#include <intrin.h>
#include <stdint.h>
#include "havok_constraint_frames.h"
namespace {
// Struct_140b73f00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b73f00_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned short unk20;  // 20
    unsigned char _pad_22[0xE];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x10];
    unsigned int unk44;  // 44
    unsigned char _pad_48[0x10];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x14];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0x10];
    unsigned int unk84;  // 84
    unsigned char _pad_88[0x10];
    unsigned int unk98;  // 98
    unsigned char _pad_9C[0x14];
    unsigned short unkB0;               // B0
    unsigned char unkB2;                // B2
    unsigned char _pad_B3[0x5];
};
static_assert(sizeof(Struct_140b73f00_p) == 0xB8, "Struct_140b73f00_p layout");
}
extern "C" char vtbl_1419f30f0[];
using namespace havok;
namespace {
struct PointToPlane {  // hkpPointToPlaneConstraintData
    ConstraintFrames frames;            // 00
    unsigned short linType;             // B0  a hkpLinConstraintAtom
    unsigned char axisIndex;            // B2
};
static_assert(offsetof(PointToPlane, axisIndex) == 0xB2, "PointToPlane layout");
}
struct Opaque_140b74450_a1;

// sub_140b73f00  name: hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData  // src: EXE (RTTI hkpPointToPlaneConstraintData; constructor stores vtbl_1419f30f0)
// hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData
void* hkpPointToPlaneConstraintData::Construct_140b73f00() {
    SKD_FN(140b73f00);
    Struct_140b73f00_p* self = (Struct_140b73f00_p*)this;
    hkpPointToPlaneConstraintData* p = (hkpPointToPlaneConstraintData*)self;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;
    ((*(void**)p)) = vtbl_1419f30f0;
    p->userData = 0;
    p->atoms.transforms.type = 2;
    p->atoms.lin.type = 7;

    __m128 zero = _mm_setzero_ps();
    _mm_store_ps((float*)&p->atoms.transforms.transformA, zero);
    _mm_store_ps((float*)&p->atoms.transforms.transformA.rotation.col1, zero);
    _mm_store_ps((float*)&p->atoms.transforms.transformA.rotation.col2, zero);
    _ReadWriteBarrier();
    p->atoms.transforms.transformA.rotation.col0.x = 1.0f;
    p->atoms.transforms.transformA.rotation.col1.y = 1.0f;
    p->atoms.transforms.transformA.rotation.col2.z = 1.0f;
    _ReadWriteBarrier();
    _mm_store_ps((float*)&p->atoms.transforms.transformA.translation, zero);
    _mm_store_ps((float*)&p->atoms.transforms.transformB, zero);
    _mm_store_ps((float*)&p->atoms.transforms.transformB.rotation.col1, zero);
    _mm_store_ps((float*)&p->atoms.transforms.transformB.rotation.col2, zero);
    _ReadWriteBarrier();
    p->atoms.transforms.transformB.rotation.col0.x = 1.0f;
    p->atoms.transforms.transformB.rotation.col1.y = 1.0f;
    p->atoms.transforms.transformB.rotation.col2.z = 1.0f;
    _ReadWriteBarrier();
    _mm_store_ps((float*)&p->atoms.transforms.transformB.translation, zero);
    p->atoms.lin.axisIndex = 0;
    return self;
}

// sub_140b741e0  name: hkpPointToPlaneConstraintData::setInBodySpace  // src: HAVOK_SDK (declared in hkpPointToPlaneConstraintData.h; sub_140b63c10 calls it for the type point to plane)
// Sets the pivots and the normal of the plane in the space of the second body.
void hkpPointToPlaneConstraintData::setInBodySpace(void* pivotA__p, void* pivotB__p, void* planeNormalB__p) {
    SKD_FN(140b741e0);
    PointToPlane* self = (PointToPlane*)this;
    const __m128* pivotA = (const __m128*)pivotA__p;
    const __m128* pivotB = (const __m128*)pivotB__p;
    const __m128* planeNormalB = (const __m128*)planeNormalB__p;
    self->frames.a.pivot = *pivotA;
    self->frames.b.pivot = *pivotB;
    SetIdentity(self->frames.a);
    const int index = self->axisIndex;
    const __m128 normal = *planeNormalB;
    const __m128 perpendicular = Perpendicular(normal);
    __m128* const axes = self->frames.b.axes;
    axes[index] = normal;
    axes[(index + 1) % 3] = perpendicular;
    axes[(index + 2) % 3] = hksimd::Cross(normal, perpendicular);
}

// sub_140b74450  name: hkpPointToPlaneConstraintData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpPointToPlaneConstraintData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpPointToPlaneConstraintData)
// sub_140b74450: initializes an 8-byte output pair to {8, 1} or clears it to 0
void hkpPointToPlaneConstraintData::getRuntimeInfo_140b74450(bool wantRuntime, uint32_t* infoOut) {
    SKD_FN(140b74450);
    Opaque_140b74450_a1* self = (Opaque_140b74450_a1*)this;
    (void)self;
    if (wantRuntime) {
        infoOut[1] = 1;
        _ReadWriteBarrier();
        infoOut[0] = 8;
    } else {
        *(uint64_t*)infoOut = 0;
    }
}
