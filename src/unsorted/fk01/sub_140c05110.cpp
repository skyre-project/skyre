// name: hkpWorldLinearCaster::linearCast  // src: LE_MAP (?linearCast@hkpWorldLinearCaster@@QAEXABVhkpBroadPhase@@PBVhkpCollidable@@ABUhkpLinearCastInput@@PBVhkpCollidableCollidableFilter@@ABUhkpCollisionInput@@PAUhkpCollisionAgentConfig@@PADAAVhkpCdPointCollector@@PAV8@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Reconstructs sub_140c05110 (Havok raycast / collision query setup and dispatch)
#include "types/hkpShape.h"
#include "types/hkpLinearCastCollisionInput.h"
#include "types/hkpWorldLinearCaster.h"
#include "types/hkp3AxisSweep.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c05110_a4: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c05110_a4 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    float unk14;                        // 14
};
static_assert(sizeof(Struct_140c05110_a4) == 0x18, "Struct_140c05110_a4 layout");
}

namespace {
// Struct_140c05110_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c05110_dst {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c05110_dst) == 0x58, "Struct_140c05110_dst layout");
}

namespace {
// Struct_140c05110_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c05110_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140c05110_unk00) == 0x1C, "Struct_140c05110_unk00 layout");
}

namespace {
// Struct_140c05110_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c05110_unk10 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c05110_unk10) == 0x38, "Struct_140c05110_unk10 layout");
}

namespace {
// Struct_140c05110_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c05110_a3 {
    Struct_140c05110_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140c05110_a3) == 0x18, "Struct_140c05110_a3 layout");
}

namespace {
// Struct_140c05110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c05110_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x1C];
    float unk50;  // 50
    unsigned char _pad_54[0x5C];
    unsigned int unkB0;                 // B0
    float unkB4;                        // B4
    unsigned long long unkB8;           // B8
};
static_assert(sizeof(Struct_140c05110_a1) == 0xC0, "Struct_140c05110_a1 layout");
}

extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_1419ba490;

namespace {

struct SubData {
    uint64_t f00;
    uint32_t f08;
    uint32_t f0c;
    float f10;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    __m128 f30;
    __m128 f40;
    __m128 f50;
};

struct QueryPacket {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    uint64_t tag;
};

}  // namespace

extern "C" uint64_t sub_140c05110(hkpWorldLinearCaster* a1, hkp3AxisSweep* a2, Struct_140c05110_a3* a3, __m128* a4, u64 a5, SubData* a6, u64 a7, u64 a8, u64 a9, u64 a10) {
    *(unsigned long long*)&a1->castCollector = a9;
    *(void**)&a1->input = a4;
    *(void**)&a1->collidableA = a3;
    *(unsigned long long*)&a1->startPointCollector = a10;
    *(unsigned long long*)&a1->filter = a5;
    a1->typeA = a3->unk00->unk18;

    QueryPacket pkt;
    pkt.tag = 0;

    hkpLinearCastCollisionInput* dst = &a1->shapeInput;
    *(uint64_t*)&dst->dispatcher = a6->f00;
    dst->weldClosestPoints = a6->f08;
    dst->forceAcceptContactPoints = a6->f0c;
    dst->tolerance = a6->f10;
    *(uint64_t*)&dst->filter = a6->f18;
    *(uint64_t*)&dst->convexListFilter = a6->f20;
    dst->createPredictiveAgents = a6->f28;
    (*(__m128*)((Struct_140c05110_dst*)dst)->unk30) = a6->f30;
    (*(__m128*)((Struct_140c05110_dst*)dst)->unk40) = a6->f40;
    (*(__m128*)((Struct_140c05110_dst*)dst)->unk50) = a6->f50;

    *(unsigned long long*)&a1->shapeInput.config = a7;

    __m128 delta = _mm_sub_ps(*a4, *(__m128*)((Struct_140c05110_unk10*)a3->unk10)->unk30);
    a1->shapeInput.tolerance = ((Struct_140c05110_a4*)a4)->unk14;
    *(__m128*)&a1->shapeInput.path.x = delta;  // src: GUESS (confidence: low) (read off the code: member none)

    __m128 sq = _mm_mul_ps(delta, delta);
    __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sumZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sumXY);
    __m128 splat = _mm_shuffle_ps(sumZ, sumZ, 0x00);
    volatile float lenTmp = _mm_cvtss_f32(_mm_sqrt_ss(splat));
    a1->shapeInput.cachedPathLength = lenTmp;

    __m128 bounds[2];
    void* obj = a3->unk00;
    ((hkpShape*)obj)->getAabbImpl((void*)a3->unk10, ((Struct_140c05110_a4*)a4)->unk14, (void*)bounds);

    __m128 b0 = bounds[0];
    __m128 b1 = bounds[1];
    __m128 c5 = _mm_shuffle_ps(hkQuadRealHalf, hkQuadRealHalf, 0x00);
    __m128 c1 = _mm_shuffle_ps(c5, c5, 0x00);

    pkt.v2 = _mm_mul_ps(_mm_sub_ps(b1, b0), c5);
    __m128 v0 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, c1), b0), _mm_mul_ps(b1, c1));
    pkt.v0 = v0;
    pkt.v1 = _mm_add_ps(v0, delta);
    pkt.tag = a8;

    *(unsigned int*)&a1->shapeInput.maxExtraPenetration = ((Struct_140c05110_a4*)a4)->unk10;

    return ((uint64_t (*)(void*, QueryPacket*, char*))(*(const hkp3AxisSweep_vtbl**)(a2))->castAabb)(
        a2,
        &pkt,
        (char*)a1);
}
