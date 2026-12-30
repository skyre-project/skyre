// name: hkCpuWorldLinearCastJob  // src: LE_MAP (?hkCpuWorldLinearCastJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCollQueryWorldLinearCast")
// sub_1411259e0: Havok world linear cast job (TtCollQueryWorldLinearCast)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411259e0_motion: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411259e0_motion {
    unsigned char _pad_0[0x30];
    unsigned char position[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411259e0_motion) == 0x38, "Struct_1411259e0_motion layout");
}

namespace {
// Struct_1411259e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411259e0_cur {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411259e0_cur) == 0x18, "Struct_1411259e0_cur layout");
}

namespace {
// Struct_1411259e0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411259e0_cur2 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411259e0_cur2) == 0x18, "Struct_1411259e0_cur2 layout");
}

namespace {
// Struct_1411259e0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411259e0_shape {
    unsigned char _pad_0[0x18];
    unsigned int type;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411259e0_shape) == 0x1C, "Struct_1411259e0_shape layout");
}

namespace {
// Struct_1411259e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411259e0_a2 {
    unsigned char _pad_0[0x20];
    void* input;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* commands;                        // 38  src: GUESS (medium)
    int commandCount;                          // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* broadPhase;                        // 48  src: GUESS (medium)
    void* aabbTreeRoot;                        // 50  src: GUESS (low)
    void* queryTree;                        // 58  src: GUESS (low)
    void* tree;                        // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1411259e0_a2) == 0x68, "Struct_1411259e0_a2 layout");
}

namespace {
// Struct_1411259e0_cmd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411259e0_cmd {
    unsigned char _pad_0[0x10];
    float hitFraction;                        // 10  src: GUESS (medium)
    float maxExtraPenetration;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* coll;                        // 20  src: GUESS (low)
    unsigned long long pts;           // 28  src: GUESS (low)
    unsigned int capacity;                 // 30  src: GUESS (low)
    unsigned int numPoints;                 // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411259e0_cmd) == 0x38, "Struct_1411259e0_cmd layout");
}

namespace {
// Struct_1411259e0_coll2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411259e0_coll2 {
    void* shape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* motion;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411259e0_coll2) == 0x18, "Struct_1411259e0_coll2 layout");
}

namespace {
// Struct_1411259e0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411259e0_src {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    float maxExtraPenetration;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long filter;           // 18  src: GUESS (medium)
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x10];  // +30
    unsigned char unk40[0x10];  // +40
    unsigned char unk50[0x40];  // +50
    unsigned long long unk90;  // 90
};
static_assert(sizeof(Struct_1411259e0_src) == 0x98, "Struct_1411259e0_src layout");
}

namespace {
// Struct_1411259e0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411259e0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCurrent;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411259e0_tls) == 0x20, "Struct_1411259e0_tls layout");
}

namespace {
// Struct_1411259e0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411259e0_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCurrent;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411259e0_tls2) == 0x20, "Struct_1411259e0_tls2 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" float DAT_141829400;
extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_1419ba490;
extern "C" char vtbl_14193f248[];
extern "C" char vtbl_141a98730[];
extern "C" char vtbl_141a98748[];
extern "C" char vtbl_141a98770[];
extern "C" char vtbl_141a98788[];
extern "C" char DAT_1419c09c0[];

extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* lpCriticalSection, unsigned char* oldJob, void* jobOut, int waitStatus);  // 140bf9980
extern "C" void hkAabbTree_linearCast_39f00(void* tree, void* a2, void* rayPts, void* hitCallback, float maxFrac, void* hitOut, int hitLimit);  // 141139f00
extern "C" void hkAabbTreeQueryUtils_castAabb(void* tree, void* unused, void* cast, void* collector, float radius, void* leavesOut, int maxLeaves);  // 141139950
extern "C" void sub_14115b250(void* result, void* tree, void* input, void* collector, float tolerance);

namespace {
struct FixedBufferCollector {
    void* vftable;
    float earlyOutHitFraction;
    uint32_t pad0C;
    uint64_t points;
    uint32_t capacity;
    uint32_t numPoints;
};

struct Aabb {
    __m128 min;
    __m128 max;
};

struct CastInput {
    __m128 from;
    __m128 to;
    __m128 halfExtents;
    uint64_t userData;
    uint64_t pad38;
};

struct LinearCastCollector {
    void* vftable0;
    void* vftable1;
    void* vftable2;
    void* vftable3;
    uint64_t filter;
    void* castCollector;
    uint64_t collidable;
    uint32_t type;
    uint32_t pad3C;
    uint64_t field40;
    uint32_t field48;
    uint32_t field4C;
    float maxExtraPenetration;
    uint32_t pad54;
    uint64_t field58;
    uint64_t field60;
    uint32_t field68;
    uint32_t pad6C;
    __m128 field70;
    __m128 field80;
    __m128 field90;
    __m128 path;
    float hitFraction;
    float pathLen;
    uint64_t fieldB8;
    char padC0[0x98];
};
}  // namespace

struct Opaque_1411259e0_lpCriticalSection;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1411259e0(Opaque_1411259e0_lpCriticalSection* lpCriticalSection, Struct_1411259e0_a2* castJob /* src: GUESS (medium) */) {
    Struct_1411259e0_tls* tls = (Struct_1411259e0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1411259e0_cur* cur = (Struct_1411259e0_cur*)tls->streamCurrent;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->name = "TtCollQueryWorldLinearCast";
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->streamCurrent = (uint64_t)&cur->nextCommand;
    }

    Struct_1411259e0_src* src = (Struct_1411259e0_src*)castJob->input;

    FixedBufferCollector fixedColl;
    Aabb aabb;
    CastInput castIn;
    LinearCastCollector collector;
    uint64_t dummyOut;

    collector.vftable0 = vtbl_141a98730;
    collector.field4C = 0;
    int i = 0;
    collector.vftable1 = vtbl_141a98748;
    collector.hitFraction = kFloat_1p192093em7;
    collector.vftable2 = vtbl_141a98770;
    collector.vftable3 = vtbl_141a98788;

    fixedColl.vftable = vtbl_14193f248;
    fixedColl.points = 0;
    *(uint64_t*)&fixedColl.capacity = 1;
    *(uint32_t*)&fixedColl.earlyOutHitFraction = 0x7f7fffee;

    collector.filter = src->filter;
    collector.castCollector = &fixedColl;
    collector.field40 = src->unk00;
    collector.field48 = src->unk08;
    collector.field4C = src->unk0C;
    collector.maxExtraPenetration = src->maxExtraPenetration;
    collector.field58 = src->filter;
    collector.field60 = src->unk20;
    collector.field68 = src->unk28;
    collector.field70 = *(__m128*)&src->unk30[0];
    collector.field80 = *(__m128*)&src->unk40[0];
    collector.field90 = *(__m128*)&src->unk50[0];
    collector.fieldB8 = src->unk90;

    if (castJob->commandCount > 0) {
        int64_t offset = 0;
        do {
            Struct_1411259e0_cmd* cmd = (Struct_1411259e0_cmd*)((uint8_t*)castJob->commands + offset);
            uint64_t pts = cmd->pts;
            uint32_t cap = cmd->capacity;
            fixedColl.points = pts;
            fixedColl.vftable = vtbl_14193f248;
            fixedColl.capacity = cap;
            fixedColl.numPoints = 0;
            *(uint32_t*)&fixedColl.earlyOutHitFraction = 0x7f7fffee;

            Struct_1411259e0_coll2* coll = (Struct_1411259e0_coll2*)cmd->coll;
            __m128 to = *(__m128*)cmd;
            Struct_1411259e0_motion* motion = (Struct_1411259e0_motion*)coll->motion;
            __m128 diff = _mm_sub_ps(to, *(__m128*)&motion->position[0]);
            collector.collidable = (uint64_t)coll;

            Struct_1411259e0_shape* shape = (Struct_1411259e0_shape*)coll->shape;
            __m128 sq = _mm_mul_ps(diff, diff);
            collector.type = shape->type;
            collector.hitFraction = cmd->hitFraction;
            float maxExtra = cmd->maxExtraPenetration;
            __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
            __m128 xy = _mm_add_ss(y, sq);
            __m128 z = _mm_shuffle_ps(sq, sq, 0xaa);
            collector.maxExtraPenetration = maxExtra;
            collector.path = diff;
            __m128 sum = _mm_add_ss(z, xy);
            __m128 sum0 = _mm_shuffle_ps(sum, sum, 0);
            float len = _mm_cvtss_f32(_mm_sqrt_ss(sum0));
            collector.pathLen = len;

            Struct_1411259e0_coll2* coll2 = (Struct_1411259e0_coll2*)cmd->coll;
            float tol = cmd->maxExtraPenetration;
            if (castJob->broadPhase != nullptr) {
                castIn.userData = 0;
                uint8_t* sh = (uint8_t*)coll2->shape;
                (*(void(__fastcall**)(void*, void*, float, void*))(*(uint64_t*)sh + 0x38))(
                    sh, coll2->motion, tol, &aabb);
                __m128 vmax = aabb.max;
                __m128 half = _mm_shuffle_ps(hkQuadRealHalf, hkQuadRealHalf, 0);
                __m128 one = kVec4_1_copy2;
                __m128 ext = _mm_sub_ps(vmax, aabb.min);
                void* bp = castJob->broadPhase;
                castIn.userData = 0;
                __m128 half2 = _mm_shuffle_ps(half, half, 0);
                __m128 invHalf = _mm_sub_ps(one, half2);
                __m128 maxScaled = _mm_mul_ps(vmax, half2);
                castIn.halfExtents = _mm_mul_ps(ext, half);
                __m128 minScaled = _mm_mul_ps(invHalf, aabb.min);
                __m128 center = _mm_add_ps(minScaled, maxScaled);
                castIn.from = center;
                castIn.to = _mm_add_ps(center, diff);
                (*(void(__fastcall**)(void*, void*, void*))(*(uint64_t*)bp + 0xe8))(
                    bp, &castIn, &collector.vftable0);
            } else {
                uint8_t* sh = (uint8_t*)coll2->shape;
                (*(void(__fastcall**)(void*, void*, float, void*))(*(uint64_t*)sh + 0x38))(
                    sh, coll2->motion, tol, &aabb);
                __m128 vmax = aabb.max;
                __m128 half = _mm_shuffle_ps(hkQuadRealHalf, hkQuadRealHalf, 0);
                __m128 center = _mm_mul_ps(_mm_add_ps(vmax, aabb.min), half);
                __m128 ext = _mm_mul_ps(_mm_sub_ps(vmax, aabb.min), half);
                __m128 endPt = _mm_add_ps(center, diff);
                void* aabbTreeRoot = castJob->aabbTreeRoot;
                if (aabbTreeRoot != 0 || castJob->queryTree != 0) {
                    castIn.from = center;
                    castIn.to = endPt;
                    castIn.halfExtents = ext;
                    hkAabbTree_linearCast_39f00(aabbTreeRoot, &aabb, &castIn, &collector.vftable2, 0.0f, 0, 0);
                    hkAabbTreeQueryUtils_castAabb(castJob->queryTree, &aabb, &castIn, &collector.vftable3, 0.0f, 0, 0);
                }
                void* tree = castJob->tree;
                if (tree != 0) {
                    castIn.from = center;
                    castIn.to = endPt;
                    castIn.halfExtents = ext;
                    sub_14115b250(&dummyOut, tree, &castIn, &collector.vftable1, 0.0f);
                }
            }
            ++i;
            cmd->numPoints = fixedColl.numPoints;
            offset += 0x40;
        } while (i < castJob->commandCount);
    }

    Struct_1411259e0_tls2* tls2 = (Struct_1411259e0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1411259e0_cur2* cur2 = (Struct_1411259e0_cur2*)tls2->streamCurrent;
    if ((uint64_t)cur2 < tls2->streamEnd) {
        cur2->name = str_Et;
        uint64_t tsc = __rdtsc();
        cur2->tsc = tsc;
        tls2->streamCurrent = (uint64_t)&cur2->nextCommand;
    }

    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (unsigned char*)castJob, castJob, 0);
}
