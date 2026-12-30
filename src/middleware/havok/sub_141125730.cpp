// name: hkCpuPairLinearCastImplementation  // src: LE_MAP (?hkCpuPairLinearCastImplementation@@YAXABUhkpPairLinearCastJob@@ABUhkpProcessCollisionInput@@PAUhkpPairLinearCastCommand@@H@Z, matched by call graph: the one unmatched callee of a matched caller)
// Reconstructs sub_141125730: processes an array of hkpPairLinearCastCommand entries using hkpFixedBufferCdPointCollector
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141125730_disp_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141125730_disp_el {
    unsigned char linearCastFunction[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141125730_cmdPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141125730_cmdPtr {
    unsigned char _pad_0[0x8];
    void* resB;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141125730_cmdPtr) == 0x10, "Struct_141125730_cmdPtr layout");
}

namespace {
// Struct_141125730_shape1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125730_shape1 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125730_shape1) == 0x1C, "Struct_141125730_shape1 layout");
}

namespace {
// Struct_141125730_shape2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125730_shape2 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125730_shape2) == 0x1C, "Struct_141125730_shape2 layout");
}

namespace {
// Struct_141125730_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141125730_a2 {
    unsigned long long dispatcher;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long filter;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125730_a2) == 0x20, "Struct_141125730_a2 layout");
}

extern "C" float DAT_141829400;
extern "C" char vtbl_14193f248[];

namespace {

struct FixedBufferCollector {
    void* vftable;
    float earlyOutDistance;
    uint32_t pad0C;
    void* points;
    uint16_t capacity;
    uint16_t pad1A;
    uint16_t numPoints;
    uint16_t pad1E;
};

struct alignas(16) LinearCastInput {
    uint64_t dispatcher;                // +0x00 (rbp-0x80)
    uint32_t pad08;                     // +0x08 (rbp-0x78)
    uint32_t field0C;                   // +0x0C (rbp-0x74)
    float tolerance;                    // +0x10 (rbp-0x70)
    uint32_t pad14;                     // +0x14 (rbp-0x6C)
    uint64_t filter;                    // +0x18 (rbp-0x68)
    char pad20[0x40];                   // +0x20..+0x5F
    __m128 path;                        // +0x60 (rbp-0x20)
    float maxExtraPenetration;          // +0x70 (rbp-0x10)
    float cachedPathLength;             // +0x74 (rbp-0x0C)
    void* config;                       // +0x78 (rbp-0x08)
};

struct PairLinearCastCommand {
    __m128 from;
    __m128 to;
    uint64_t* collidableA;
    uint64_t* collidableB;
    uint32_t* resultsA;
    int32_t capacityA;
    int32_t numResultsA;
    uint32_t* resultsB;
    int32_t capacityB;
    int32_t numResultsB;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141125730(const uint32_t* xformData /* src: GUESS (low) */, const Struct_141125730_a2* pairSetup /* src: GUESS (low) */, PairLinearCastCommand* castCmds /* src: GUESS (low) */, int cmdCount /* src: GUESS (low) */) {
    uint32_t cfg[4];
    FixedBufferCollector colA;
    FixedBufferCollector colB;
    LinearCastInput input;
    alignas(16) uint32_t bufA[256];
    alignas(16) uint32_t bufB[256];

    float f38 = *(const float*)&xformData[14];
    float f30 = *(const float*)&xformData[12];

    colA.points = bufA;
    cfg[0] = *(const uint32_t*)&f38;
    colB.points = bufB;
    cfg[1] = xformData[15];

    input.dispatcher = pairSetup->dispatcher;
    input.filter = pairSetup->filter;
    input.config = cfg;
    input.maxExtraPenetration = kFloat_1p192093em7;
    input.tolerance = f30;

    colA.vftable = vtbl_14193f248;
    *(uint64_t*)&colA.capacity = 0x10;
    *(uint32_t*)&colA.earlyOutDistance = 0x7F7FFFEE;

    colB.vftable = vtbl_14193f248;
    *(uint64_t*)&colB.capacity = 0x10;
    *(uint32_t*)&colB.earlyOutDistance = 0x7F7FFFEE;

    input.field0C = 0;

    if (cmdCount > 0) {
        Struct_141125730_cmdPtr* cmdPtr = (Struct_141125730_cmdPtr*)&castCmds->capacityA;
        uint64_t count = (unsigned int)cmdCount;
        do {
            uint64_t* col1 = *(uint64_t**)((char*)cmdPtr - 0x18);
            uint64_t* col2 = *(uint64_t**)((char*)cmdPtr - 0x10);
            uint32_t* resB = (uint32_t*)cmdPtr->resB;
            Struct_141125730_shape1* shape1 = (Struct_141125730_shape1*)*col1;
            Struct_141125730_shape2* shape2 = (Struct_141125730_shape2*)*col2;

            __m128 diff = _mm_sub_ps(*(__m128*)((char*)cmdPtr - 0x28), *(__m128*)((char*)cmdPtr - 0x38));
            input.path = diff;
            __m128 sq = _mm_mul_ps(diff, diff);

            colA.points = bufA;
            uint32_t capA = ((int*)cmdPtr)[0];
            colA.vftable = vtbl_14193f248;
            *(uint32_t*)&colA.capacity = capA;
            *(uint32_t*)&colA.numPoints = 0;
            *(uint32_t*)&colA.earlyOutDistance = 0x7F7FFFEE;

            __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
            __m128 sum_xy = _mm_add_ss(y, sq);
            __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
            __m128 sum_xyz = _mm_add_ss(z, sum_xy);
            __m128 splat = _mm_shuffle_ps(sum_xyz, sum_xyz, 0x00);
            __m128 len_vec = _mm_sqrt_ss(splat);
            volatile float len_spill = _mm_cvtss_f32(len_vec);
            float len = len_spill;

            float tol = *(const float*)&xformData[12];
            input.cachedPathLength = len;
            input.maxExtraPenetration = *(const float*)&xformData[13];
            input.tolerance = tol;

            if (resB) {
                colB.vftable = vtbl_14193f248;
                colB.points = bufB;
                *(uint32_t*)&colB.capacity = ((int*)cmdPtr)[4];
                *(uint32_t*)&colB.numPoints = 0;
                *(uint32_t*)&colB.earlyOutDistance = 0x7F7FFFEE;
            }

            int64_t type1 = shape1->shapeType;
            int64_t type2 = shape2->shapeType;
            uint64_t disp = pairSetup->dispatcher;
            uint64_t idx = *(uint8_t*)(disp + (type1 << 5) + type2 + 0x2B0) + 0x45;

            FixedBufferCollector* pColB = resB ? &colB : nullptr;
            typedef void(__fastcall * CastFunc)(uint64_t*, uint64_t*, LinearCastInput*, FixedBufferCollector*, FixedBufferCollector*);
            CastFunc fn = *(CastFunc*)&((Struct_141125730_disp_el*)disp)[idx].linearCastFunction[0];
            fn(col1, col2, &input, &colA, pColB);

            int numA = colA.numPoints;
            int numB = colB.numPoints;
            ((int*)cmdPtr)[1] = numA;
            ((int*)cmdPtr)[5] = numB;

            if (numA > 0) {
                uint32_t* dst = *(uint32_t**)((char*)cmdPtr - 0x08);
                int qwords = numA * 4;
                uint32_t* src = &bufA[2];
                do {
                    uint32_t wordPrev = src[-1];
                    dst += 4;
                    uint32_t wordMid = src[0];
                    --qwords;
                    uint32_t wordLast = src[1];
                    uint32_t wordFirst = src[-2];
                    src += 4;
                    dst[-4] = wordFirst;
                    dst[-3] = wordPrev;
                    dst[-2] = wordMid;
                    dst[-1] = wordLast;
                } while (qwords > 0);
            }

            uint32_t* dstB = (uint32_t*)cmdPtr->resB;
            if (dstB) {
                int countB = ((int*)cmdPtr)[5];
                if (countB > 0) {
                    int qwords = countB * 4;
                    uint32_t* src = &bufB[2];
                    do {
                        uint32_t wordPrev = src[-1];
                        dstB += 4;
                        uint32_t wordMid = src[0];
                        --qwords;
                        uint32_t wordLast = src[1];
                        uint32_t wordFirst = src[-2];
                        src += 4;
                        dstB[-4] = wordFirst;
                        dstB[-3] = wordPrev;
                        dstB[-2] = wordMid;
                        dstB[-1] = wordLast;
                    } while (qwords > 0);
                }
            }

            cmdPtr += 5;
            --count;
        } while (count);
    }
}
