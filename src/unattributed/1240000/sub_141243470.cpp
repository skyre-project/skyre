// name: WalkArcAcrossMesh  // src: GUESS (confidence: low) (splits arc length into equal steps, rotates direction by sin/cos per step, calls point and triangle-)
// sub_141243470: walk a 2D arc in equal angular steps: handle the start point (sub_1412438f0), split the arc length
// (sub_141244080) into n + 1 steps of at most a6, rotate the running direction by the step angle (sin / cos from
// sub_1415a8050) and, while each step resolves (sub_14120b960), handle the rotated point; finish with the end point.
// Returns false when a step did not resolve.
#include "types/Struct_1412419a0.h"
#include "types/Struct_1412431f0.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141243470_mesh: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141243470_mesh {
    unsigned char _pad_0[0x4];
    unsigned char navMesh[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141243470_mesh) == 0x8, "Struct_141243470_mesh layout");
}

namespace {
// Struct_141243470_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141243470_ctx {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141243470_ctx) == 0x10, "Struct_141243470_ctx layout");
}

// Opaque_141243470_endPos: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141243470_endPos;

namespace {
// Struct_141243470_start: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141243470_start {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    float posX;                        // 18  src: GUESS (medium)
    float posY;                        // 1C  src: GUESS (medium)
    float posZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141243470_start) == 0x28, "Struct_141243470_start layout");
}

extern "C" unsigned char NodeAndTangentFunctor_WaterNodeAndTangentModifyFunctor_call(void* pathArray, void* arAngle, int aeDir, void* arPOV, void* arLocation);  // 1412438f0
extern "C" float AngleSinCosArc_GetAngleLength(void* self);  // 141244080
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" long long BSPathSmootherRayCast_SimpleCheckArcAgainstNavMesh(long long a1, long long a2, long long a3, long long a4);  // 14120b960
extern "C" __m128 DAT_141b5c730;  // sign mask

namespace {
// retail stack records (rbp-0x51 and rbp-0x29, 0x28 each): position {mesh +0, triangle +8, +0x10, point +0x18..+0x24}
struct Pos {
    long long q0;
    unsigned short w8;
    char pad0a[6];
    int d10;
    char pad14[4];
    float f18;
    float f1c;
    float f20;
    char pad24[4];
};
static_assert(sizeof(Pos) == 0x28 && offsetof(Pos, d10) == 0x10 && offsetof(Pos, f18) == 0x18, "Pos");
// rbp-0x69: ONE segment record like a3 {from +0, to +8, flag +0x10}: sub_14120b960 reads 0x14 through its start,
// sub_1412438f0 gets the `to` half
struct Seg {
    float p[2];
    float x, y;
    int flag;
};
static_assert(sizeof(Seg) == 0x14, "Seg");
}

extern "C" bool sub_141243470(Struct_141243470_ctx* ctx /* src: GUESS (low) */, Struct_1412419a0* mesh /* src: GUESS (low) */,
                              Struct_1412431f0* arc /* src: GUESS (medium) */, Struct_141243470_start* startRec /* src: GUESS (medium) */,
                              Opaque_141243470_endPos* endPos /* src: GUESS (medium) */, float maxStep /* src: GUESS (high) */) {
    unsigned char resolved = 1;  // src: GUESS (high)
    Struct_141243470_start* start = startRec;  // src: GUESS (medium)
    NodeAndTangentFunctor_WaterNodeAndTangentModifyFunctor_call(ctx, arc, arc->isClockwise, mesh, startRec);
    float arcLen = AngleSinCosArc_GetAngleLength(arc);  // src: GUESS (medium)
    if (arcLen > maxStep) {
        int flag = arc->isClockwise;  // src: GUESS (medium)
        unsigned stepCount = (unsigned)(long long)(arcLen / maxStep);  // src: GUESS (medium)
        float step = arcLen / (float)(long long)(unsigned)(stepCount + 1);  // src: GUESS (medium)
        if (flag)
            step = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(step), kMask_AllS_copy3));
        __m128 sc = sincosf_a8050(step);
        float sinA = sc.m128_f32[0];  // src: GUESS (medium)
        float cosA = sc.m128_f32[1];  // src: GUESS (medium)

        Pos cur;  // src: GUESS (medium)
        Pos next;  // src: GUESS (medium)
        Seg d;  // src: GUESS (medium)
        float* p = d.p;  // src: GUESS (medium)
        float x = arc->unk00;  // src: GUESS (medium)
        float y = arc->startY;  // src: GUESS (medium)
        cur.f18 = start->posX;
        cur.f1c = start->posY;
        cur.f20 = start->posZ;
        p[1] = y;
        cur.q0 = start->unk00;
        p[0] = x;
        cur.w8 = start->unk08;
        d.flag = flag;
        cur.d10 = start->unk10;
        d.x = x * cosA - y * sinA;
        d.y = y * cosA + x * sinA;

        unsigned i = 0;  // src: GUESS (high)
        if (stepCount) {
            do {
                if (!resolved)
                    return resolved;  // src: GUESS (low)
                *(long long*)&next.f18 = 0;
                next.f20 = 0;
                resolved = BSPathSmootherRayCast_SimpleCheckArcAgainstNavMesh((long long)&cur, (long long)((Struct_141243470_mesh*)mesh)->navMesh, (long long)p, (long long)&next);  // src: GUESS (low)
                if (resolved) {
                    NodeAndTangentFunctor_WaterNodeAndTangentModifyFunctor_call(ctx, &d.x, arc->isClockwise, mesh, &next);
                    float px = p[0];  // src: GUESS (medium)
                    cur.q0 = next.q0;
                    cur.w8 = next.w8;
                    cur.f1c = next.f1c;
                    cur.d10 = next.d10;
                    float npx = cosA * px - sinA * p[1];
                    float npy = cosA * p[1] + sinA * px;
                    p[0] = npx;
                    cur.f18 = next.f18;
                    cur.f20 = next.f20;
                    p[1] = npy;
                }
                float qx = d.x;  // src: GUESS (medium)
                ++i;
                float nqx = cosA * qx - sinA * d.y;
                float nqy = cosA * d.y + sinA * qx;
                d.x = nqx;
                d.y = nqy;
            } while (i < stepCount);
            if (!resolved)
                return resolved;  // src: GUESS (low)
        }
    }
    NodeAndTangentFunctor_WaterNodeAndTangentModifyFunctor_call(ctx, &arc->endX, arc->isClockwise, mesh, endPos);
    return resolved;  // src: GUESS (low)
}
