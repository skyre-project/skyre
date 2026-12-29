// name: hkpBallSocketChainData::buildJacobian  // src: HAVOK_SDK (vtable slot 0xf of hkpBallSocketChainData, declared by hkpConstraintData: void buildJacobian(hkpConstraintQueryIn* in, hkpConstraintQueryOut* out))
// sub_140b769a0: transforms bone/constraint endpoint pairs across a chain and finalizes constraint setup
#include "types/hkpConstraintInstance.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpBallSocketChainData.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140b769a0_unk70_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b769a0_unk70_h {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140b769a0_srcBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b769a0_srcBase {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140b769a0_v6_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b769a0_v6_2 {
    unsigned char _pad_0[0x70];
    void* unk70;                        // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140b769a0_v6_2) == 0x80, "Struct_140b769a0_v6_2 layout");
}

namespace {
// Struct_140b769a0_firstNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b769a0_firstNode {
    unsigned char _pad_0[0xF8];
    unsigned int unkF8;  // F8
    unsigned char _pad_FC[0x74];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b769a0_firstNode) == 0x178, "Struct_140b769a0_firstNode layout");
}

namespace {
// Struct_140b769a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b769a0_node {
    unsigned char _pad_0[0xF8];
    unsigned int unkF8;  // F8
    unsigned char _pad_FC[0x74];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b769a0_node) == 0x178, "Struct_140b769a0_node layout");
}

namespace {
// Struct_140b769a0_v_r15_28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b769a0_v_r15_28 {
    unsigned char _pad_0[0xF8];
    int unkF8;  // F8
};
static_assert(sizeof(Struct_140b769a0_v_r15_28) == 0xFC, "Struct_140b769a0_v_r15_28 layout");
}

namespace {
// Struct_140b769a0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b769a0_v6 {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
    unsigned char _pad_30[0x40];
    void* unk70;                        // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140b769a0_v6) == 0x80, "Struct_140b769a0_v6 layout");
}

struct ArrData;

extern "C" float DAT_141b5be28;
extern "C" void** DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" float* hkBeginConstraints(hkpConstraintQueryIn* constraintQueryIn, float** a2, __int64 runtime, char a4);  // 140c228b0
extern "C" void EmptyFunction_23420();  // 140c23420
extern "C" void hkpBallSocketChain_BuildJacobians_WithErrorLimit(__m128* posA, __m128* posB, float maxErr, void* in, char* out);  // 140c23fc0
extern "C" void hkpBallSocketChain_BuildFactorisation(int a1, float a2, float a3, float cfm, int* bodies, __int64 accum, char* a7, char* a8, float** a9);  // 140c251e0
extern "C" char* sub_140c25a70(char* a);

struct ArrData {
    int* data;
    int size;
    int capAndFlags;
    int inplace[32];

    __forceinline ArrData() : data(inplace), size(0), capAndFlags(0x80000020) {}
    __forceinline ~ArrData() {
        size = 0;
        if (capAndFlags >= 0) {
            (*(void(__fastcall**)(void***, int*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                &hkContainerHeapAllocator_s_alloc, data, (capAndFlags & 0x3FFFFFFF) << 2);
        }
    }
};

namespace {
struct Ctx160 {
    __m128 m0;
    __m128 m1;
    float f20;
    float f24;
    __int64 q28;
    __int64 q30;
    __int64 q38;
    __m128* p40;
    __m128* p48;
    __m128 m5;
    __m128 m6;
    __m128 m7;
    __m128 m8;
    __m128 m9;
};
}  // namespace

extern "C" void sub_140b769a0(hkpBallSocketChainData* a1, hkpConstraintQueryIn* constraintQueryIn /* src: GUESS (medium) */, float** a3) {
    hkBeginConstraints(constraintQueryIn, a3, (long long)constraintQueryIn->constraintRuntime, 8);
    hkpConstraintInstance* v6 = constraintQueryIn->constraintInstance;

    ArrData arr;
    Ctx160 ctx = *(Ctx160*)constraintQueryIn;

    float v_18 = ((float*)&ctx.m0)[2];
    ctx.m6 = _mm_setzero_ps();

    Struct_140b769a0_v_r15_28* v_r15_28 = (Struct_140b769a0_v_r15_28*)v6->entities[0];
    int count = (((Struct_140b769a0_v6_2*)v6)->unk78) - 1;
    float one = kFloat_1_copy10;

    __int64 baseOff = (long long)constraintQueryIn->bodyA + (__int64)(-(v_r15_28->unkF8));
    Struct_140b769a0_firstNode* firstNode = (Struct_140b769a0_firstNode*)*(long long*)(((Struct_140b769a0_v6_2*)v6)->unk70);
    __int64 firstVal = baseOff + firstNode->unkF8;

    ctx.f24 = one;
    ctx.q38 = firstVal;
    arr.inplace[0] = (int)firstVal - (int)baseOff;
    ctx.p48 = (__m128*)&firstNode->unk170;
    arr.size = 1;
    ctx.f20 = v_18;

    char* curOut = sub_140c25a70((char*)*a3);
    __int64 i = 0;
    __int64 count64 = count;
    if (count > 0) {
        __int64 byteOff = 0;
        do {
            ctx.q30 = ctx.q38;
            ctx.p40 = ctx.p48;
            Struct_140b769a0_node* node = (Struct_140b769a0_node*)((__int64*)((Struct_140b769a0_unk70_h*)(((Struct_140b769a0_v6_2*)v6)->unk70))->unk08)[i];
            __int64 val = baseOff + node->unkF8;
            int relVal = (int)val - (int)baseOff;
            ctx.q38 = val;

            if (arr.size == (arr.capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr, 4);
            }
            int* slot = &arr.data[arr.size];
            if (slot) {
                *slot = relVal;
            }
            __m128* pPrev = ctx.p40;
            __m128* pNext = (__m128*)&node->unk170;
            ctx.p48 = pNext;
            arr.size++;

            __int64 srcBase = (long long)a1->infos.data;
            __m128 v34 = *(__m128*)(srcBase + byteOff);
            __m128 t0 = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v34, v34, 0x55), pPrev[1]),
                    _mm_mul_ps(_mm_shuffle_ps(v34, v34, 0x00), pPrev[0])),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v34, v34, 0xAA), pPrev[2]), pPrev[3]));

            __m128 v35 = *(__m128*)&((Struct_140b769a0_srcBase*)((char*)srcBase + byteOff))->unk10[0];
            __m128 t1 = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v35, v35, 0x55), pNext[1]),
                    _mm_mul_ps(_mm_shuffle_ps(v35, v35, 0x00), pNext[0])),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v35, v35, 0xAA), pNext[2]), pNext[3]));

            ((void(__fastcall*)(Ctx160*))EmptyFunction_23420)(&ctx);
            hkpBallSocketChain_BuildJacobians_WithErrorLimit(&t0, &t1, a1->maxErrorDistance, &ctx, curOut);

            curOut += 0x90;
            byteOff += 0x20;
            ++i;
        } while (i < count64);
    }

    hkpBallSocketChain_BuildFactorisation(
        count,
        a1->tau,
        a1->damping,
        a1->cfm,
        arr.data,
        baseOff,
        curOut,
        (char*)constraintQueryIn,
        a3);
}
