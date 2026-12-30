// name: `anonymous namespace'::FindArcMidPoint  // src: LE_MAP (?FindArcMidPoint@?A0xaf649418@@YA_NABUBSPathSmootherPOV@@ABUAngleSinCosArc@@ABUBSFastNavmeshEdgeLocation@@AAUAngleSinCos@@AAU4@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141243d70: rotate 2D vector a2 by angle from sub_141244080 (scaled per flag at +0x10), store to a4, forward packed record to sub_14120b960.
#include "types/Struct_141243470.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141243d70_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141243d70_ctx {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141243d70_ctx) == 0x28, "Struct_141243d70_ctx layout");
}

namespace {
// Struct_141243d70_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141243d70_vec {
    float directionX;                        // 00  src: GUESS (medium)
    float directionY;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int isClockwise;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141243d70_vec) == 0x14, "Struct_141243d70_vec layout");
}

extern "C" float AngleSinCosArc_GetAngleLength(void* p);  // 141244080
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" long long BSPathSmootherRayCast_SimpleCheckArcAgainstNavMesh(long long a1, long long a2, long long a3, long long a4);  // 14120b960
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5c098;

extern "C" long long sub_141243d70(char* rec /* src: GUESS (medium) */, Struct_141243d70_vec* vec /* src: GUESS (medium) */, Struct_141243470* ctx /* src: GUESS (low) */, float* outVec /* src: GUESS (medium) */, long long out /* src: GUESS (low) */) {
    float angle = AngleSinCosArc_GetAngleLength(vec);  // src: GUESS (medium)
    float cosA;  // src: GUESS (medium)
    float sinA;  // src: GUESS (medium)
    if (vec->isClockwise == 0) {
        float scaled = angle * kFloat_0p5_copy3;  // src: GUESS (low)
        __m128 sc = sincosf_a8050(scaled);  // src: GUESS (low)
        cosA = _mm_cvtss_f32(sc);
        sinA = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    } else {
        float scaled = angle * kFloat_Neg0p5;  // src: GUESS (low)
        __m128 sc = sincosf_a8050(scaled);  // src: GUESS (low)
        cosA = _mm_cvtss_f32(sc);
        sinA = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    }
    float rx = vec->directionX * sinA - vec->directionY * cosA;  // src: GUESS (medium)
    float ry = vec->directionX * cosA + vec->directionY * sinA;  // src: GUESS (medium)
    *outVec = rx;
    unsigned packed[5];  // src: GUESS (medium) packed record for sub_14120b960
    *(float*)&packed[2] = rx;
    outVec[1] = ry;
    packed[0] = *(unsigned*)&vec->directionX;
    packed[1] = *(unsigned*)&vec->directionY;
    *(float*)&packed[3] = ry;
    packed[4] = vec->isClockwise;
    return BSPathSmootherRayCast_SimpleCheckArcAgainstNavMesh((long long)ctx, (long long)(rec + 4), (long long)packed, out);
}
