// name: hkpConstraintSolverSetup::oneStepIntegrate  // src: HAVOK_SDK (called from a matched function 0.812; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpConstraintSolverSetup::oneStepIntegrate(hkpSolverInfo const &,hkStepInfo const &,hkpVelocityAccumulator const *,hkpEntity * const *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8a530: per-entry record copy, two callees, flag-byte save/restore loop over count entries
#include "types/hkpSolverInfo.h"
#include "types/hkStepInfo.h"
#include <intrin.h>
#include <string.h>

namespace {
// Struct_140b8a530_v15: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8a530_v15 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8a530_v15) == 0x78, "Struct_140b8a530_v15 layout");
}

namespace {
// Struct_140b8a530_v13_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8a530_v13::unk10; class not known)
struct Struct_140b8a530_v13_unk10 {
    unsigned char _pad_0[0xC8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_140b8a530_v13_unk10) == 0xD0, "Struct_140b8a530_v13_unk10 layout");
}

namespace {
// Struct_140b8a530_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8a530_v13 {
    unsigned char _pad_0[0x10];
    Struct_140b8a530_v13_unk10* unk10;  // 10
    unsigned char _pad_18[0xE0];
    unsigned int accumulatorOffset;  // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x54];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8a530_v13) == 0x158, "Struct_140b8a530_v13 layout");
}

namespace {
// Struct_140b8a530_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8a530_v14 {
    unsigned char _pad_0[0x11];
    unsigned char unk11;  // 11
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140b8a530_v14) == 0x18, "Struct_140b8a530_v14 layout");
}

extern "C" void hkRigidMotionUtilApplyAccumulators(void* a1, void* a2, void* a3, void* a4, int a5, int a6);  // 140b860f0
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(void* obj, void* p, int n);  // 140b67210

extern "C" long long sub_140b8a530(hkpSolverInfo* solverInfo, hkStepInfo* info, char* accumulatorsBase, void** entities, int numEntities) {
    long long result = 0;
    for (int i = 0; i < numEntities; ++i) {
        Struct_140b8a530_v13* entityBatch = (Struct_140b8a530_v13*)entities[i];
        Struct_140b8a530_v14* unk150 = (Struct_140b8a530_v14*)&entityBatch->motion;
        Struct_140b8a530_v15* src = (Struct_140b8a530_v15*)(accumulatorsBase + entityBatch->accumulatorOffset);
        __declspec(align(16)) char buffer[0x80];
        buffer[0] = ((char*)src)[0];
        buffer[1] = ((char*)src)[1];
        ((Struct_140b8a530_v15*)buffer)->unk04 = src->unk04;
        ((Struct_140b8a530_v15*)buffer)->unk08 = src->unk08;
        *(__m128*)((Struct_140b8a530_v15*)buffer)->unk10 = *(__m128*)src->unk10;
        *(__m128*)((Struct_140b8a530_v15*)buffer)->unk20 = *(__m128*)src->unk20;
        *(__m128*)((Struct_140b8a530_v15*)buffer)->unk30 = *(__m128*)src->unk30;
        *(__m128*)((Struct_140b8a530_v15*)buffer)->unk40 = *(__m128*)src->unk40;
        *(__m128*)((Struct_140b8a530_v15*)buffer)->unk50 = *(__m128*)src->unk50;
        *(__m128*)((Struct_140b8a530_v15*)buffer)->unk60 = *(__m128*)src->unk60;
        *(__m128*)((Struct_140b8a530_v15*)buffer)->unk70 = *(__m128*)src->unk70;
        *(__m128*)((Struct_140b8a530_v15*)buffer)->unk40 = *(__m128*)((Struct_140b8a530_v15*)buffer)->unk10;
        *(__m128*)((Struct_140b8a530_v15*)buffer)->unk50 = *(__m128*)((Struct_140b8a530_v15*)buffer)->unk20;
        unsigned char unk11 = unk150->unk11;
        unk150->unk11 = 0xFF;
        hkRigidMotionUtilApplyAccumulators(solverInfo, info, buffer, &unk150, 1, 0);
        hkpEntityAabbUtil_entityBatchRecalcAabb(entityBatch->unk10->unkC8, &entityBatch, 1);
        result = (long long)unk150;
        unk150->unk11 = unk11;
    }
    return result;
}
