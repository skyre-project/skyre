// name: addMaxSlopePlane  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286, 1 matched callees agree; declared bool addMaxSlopePlane(float,hkVector4 const &,int,hkArray<hkpSurfaceConstraintInfo,hkContainerHeapAllocator> &))
// sub_140ba1790: gate a 64-byte record by a dot product, append a normalized reflected copy to the array.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba1790_v9: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ba1790_v9 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
};
}

namespace {
// Struct_140ba1790_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba1790_v11 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
};
static_assert(sizeof(Struct_140ba1790_v11) == 0x34, "Struct_140ba1790_v11 layout");
}

namespace {
// Struct_140ba1790_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba1790_a4 {
    long long arrBase;                    // 00  src: GUESS (low)
    int index;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba1790_a4) == 0x10, "Struct_140ba1790_a4 layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" float DAT_141b5bdd0;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140ba1790(float maxT /* src: GUESS (low) */, __m128* dirIn /* src: GUESS (low) */, int rowIdx /* src: GUESS (low) */, Struct_140ba1790_a4* arr /* src: GUESS (low) */) {
    long long rowOff = (long long)rowIdx << 6;
    char* base = (char*)arr->arrBase;
    __m128 dotVec = _mm_mul_ps(*(__m128*)(base + rowOff), *dirIn);
    __m128 s1 = _mm_shuffle_ps(dotVec, dotVec, 0x55);
    __m128 s2 = _mm_add_ss(s1, dotVec);
    __m128 s3 = _mm_shuffle_ps(dotVec, dotVec, 0xAA);
    volatile float vt = _mm_cvtss_f32(_mm_add_ss(s3, s2));
    float dotVal = vt;
    if (dotVal <= kFloat_0p01_copy3 || dotVal >= maxT)
        return 0;
    if (arr->index == (arr->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, 0x40);
    long long arrBase = arr->arrBase;
    __m128 invDir = _mm_xor_ps(_mm_set_ss(dotVal), kMask_AllS_copy3);
    invDir = _mm_shuffle_ps(invDir, invDir, 0);
    int idx = arr->index;
    arr->index = idx + 1;
    Struct_140ba1790_v11* outRow = (Struct_140ba1790_v11*)(arr->arrBase + ((long long)idx << 6));
    __m128 rowVal = *(__m128*)(arrBase + rowOff);
    *(__m128*)outRow = rowVal;
    (*(__m128*)&outRow->unk10) = *(__m128*)&((Struct_140ba1790_v9*)((char*)arrBase + rowOff))->unk10[0];
    outRow->unk20 = ((Struct_140ba1790_v9*)((char*)arrBase + rowOff))->unk20;
    outRow->unk24 = ((Struct_140ba1790_v9*)((char*)arrBase + rowOff))->unk24;
    outRow->unk28 = ((Struct_140ba1790_v9*)((char*)arrBase + rowOff))->unk28;
    outRow->unk2C = ((Struct_140ba1790_v9*)((char*)arrBase + rowOff))->unk2C;
    outRow->unk30 = ((Struct_140ba1790_v9*)((char*)arrBase + rowOff))->unk30;
    __m128 projVec = _mm_add_ps(_mm_mul_ps(invDir, *dirIn), rowVal);
    __m128 projSq = _mm_mul_ps(projVec, projVec);
    __m128 sh1 = _mm_shuffle_ps(projSq, projSq, 0x55);
    __m128 s4 = _mm_add_ss(sh1, projSq);
    __m128 sh2 = _mm_shuffle_ps(projSq, projSq, 0xAA);
    __m128 s5 = _mm_add_ss(sh2, s4);
    __m128 x = _mm_shuffle_ps(s5, s5, 0);
    __m128 zero = _mm_setzero_ps();
    __m128 r = _mm_rsqrt_ss(x);
    __m128 m = _mm_cmpeq_ss(x, zero);
    __m128 t = _mm_mul_ss(x, r);
    t = _mm_mul_ss(t, r);
    __m128 c3 = _mm_load_ss(&kFloat_3_copy2);
    __m128 two = _mm_sub_ss(c3, t);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
    __m128 h2 = _mm_mul_ss(half, r);
    h2 = _mm_mul_ss(h2, two);
    __m128 res = _mm_andnot_ps(m, h2);
    res = _mm_shuffle_ps(res, res, 0);
    *(__m128*)outRow = _mm_mul_ps(res, projVec);
    return 1;
}
