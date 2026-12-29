// name: TriangleTriangleOverlap_ComputeIntersectionPoint  // src: GUESS (confidence: low) (triangle-pair interval overlap dispatch; mode 0 emits centroid, else base plus scaled direction)
// sub_140f2d620: dispatches interval overlap cases or computes triangle centroid fallback
#include <stdint.h>

extern "C" void TriangleSweep_FindEdgeContact(void* test, float* begin, float* end, float* otherBegin, float* otherEnd);  // 140f2bf40
extern "C" void sub_140f2c290(void* self, float* a2, float* a3);
extern "C" void TriangleSweep_FindEdgeFaceContact(void* test, float* begin, float* end);  // 140f2c830
extern "C" void TriangleSweep_FindFaceContact(void* test);  // 140f2cdd0

namespace {
struct TriOverlapCtx {
    float* p0[3];                       // 0x000
    float* d0;                          // 0x018
    float* p1[3];                       // 0x020
    float* d1;                          // 0x038
    char pad040[0xB8];                  // 0x040
    float n0[3];                        // 0x0F8
    char pad104[0x24];                  // 0x104
    float n0LenSq;                      // 0x128
    char pad12C[0x68];                  // 0x12C
    float n1[3];                        // 0x194
    char pad1A0[0x24];                  // 0x1A0
    float n1LenSq;                      // 0x1C4
    char pad1C8[0x50];                  // 0x1C8
    int32_t mode;                       // 0x218
    float t0Min;                        // 0x21C
    float t0Max;                        // 0x220
    float t1Min;                        // 0x224
    float t1Max;                        // 0x228
    float s0Min;                        // 0x22C
    float s0Max;                        // 0x230
    int32_t i0[3];                      // 0x234
    int32_t i1[3];                      // 0x240
    char pad24C[0x4];                   // 0x24C
    float scale;                        // 0x250
    float out[3];                       // 0x254
};
}  // namespace

extern "C" void sub_140f2d620(TriOverlapCtx* ctx /* src: GUESS (medium) */) {
    // mode 0: pick the smaller-normal triangle and output its centroid
    if (ctx->mode == 0) {
        float n0LenSq = ctx->n0[0] * ctx->n0[0] + ctx->n0[1] * ctx->n0[1] + ctx->n0[2] * ctx->n0[2];  // src: GUESS (medium)
        ctx->n0LenSq = n0LenSq;
        float n1LenSq = ctx->n1[0] * ctx->n1[0] + ctx->n1[1] * ctx->n1[1] + ctx->n1[2] * ctx->n1[2];  // src: GUESS (medium)
        ctx->n1LenSq = n1LenSq;

        float* triV0;  // src: GUESS (medium)
        float* triV1;  // src: GUESS (medium)
        float* triV2;  // src: GUESS (medium)
        if (n0LenSq <= n1LenSq) {
            triV1 = ctx->p0[1];
            triV0 = ctx->p0[0];
            triV2 = ctx->p0[2];
        } else {
            triV1 = ctx->p1[1];
            triV0 = ctx->p1[0];
            triV2 = ctx->p1[2];
        }

        const float kThird = 0.33333334f;  // src: GUESS (high)
        float cx = (triV1[0] + triV0[0] + triV2[0]) * kThird;  // src: GUESS (medium)
        float cy = (triV1[1] + triV0[1] + triV2[1]) * kThird;  // src: GUESS (medium)
        float cz = (triV1[2] + triV0[2] + triV2[2]) * kThird;  // src: GUESS (medium)
        ctx->out[0] = cx;
        ctx->out[1] = cy;
        ctx->out[2] = cz;
        return;
    }

    // interval overlap: dispatch to the matching edge/vertex case
    float t1Max = ctx->t1Max;
    float t1Min = ctx->t1Min;
    float* dir;  // src: GUESS (medium)
    float* base;  // src: GUESS (medium)
    float dirScale;  // src: GUESS (medium)

    if (t1Max > t1Min) {
        float t0Max = ctx->t0Max;
        if (t0Max < t1Min) {
            dir = ctx->d0;
            dirScale = ctx->scale;
            base = ctx->p0[ctx->i0[2]];
        } else {
            float s0Min = ctx->s0Min;
            if (t0Max > ctx->t0Min) {
                if (t1Max < s0Min) {
                    dir = ctx->d1;
                    dirScale = ctx->scale;
                    base = ctx->p1[ctx->i1[0]];
                } else {
                    float* ptsA = ctx->p0[ctx->i0[1]];  // src: GUESS (low)
                    float* ptsB = ctx->p0[ctx->i0[2]];  // src: GUESS (low)
                    if (s0Min < ctx->s0Max) {
                        TriangleSweep_FindEdgeContact(ctx, ptsA, ptsB, ctx->p1[ctx->i1[0]], ctx->p1[ctx->i1[1]]);
                        return;
                    }
                    sub_140f2c290(ctx, ptsA, ptsB);
                    return;
                }
            } else {
                if (t1Max < s0Min) {
                    dir = ctx->d1;
                    dirScale = ctx->scale;
                    base = ctx->p1[ctx->i1[0]];
                } else {
                    if (s0Min < ctx->s0Max) {
                        TriangleSweep_FindEdgeFaceContact(ctx, ctx->p1[ctx->i1[0]], ctx->p1[ctx->i1[1]]);
                        return;
                    }
                    TriangleSweep_FindFaceContact(ctx);
                    return;
                }
            }
        }
    } else {
        float s0Max = ctx->s0Max;
        float t0Min = ctx->t0Min;
        if (s0Max >= t0Min) {
            return;
        }
        float t0Max = ctx->t0Max;
        if (t0Min < t0Max) {
            dir = ctx->d0;
            dirScale = ctx->scale;
            base = ctx->p0[ctx->i0[0]];
        } else {
            float s0Min = ctx->s0Min;
            if (t0Max < t1Min) {
                if (s0Min >= s0Max) {
                    float* ptsA = ctx->p0[ctx->i0[0]];  // src: GUESS (low)
                    float* ptsB = ctx->p0[ctx->i0[1]];  // src: GUESS (low)
                    if (t1Max < s0Min) {
                        TriangleSweep_FindEdgeContact(ctx, ptsA, ptsB, ctx->p1[ctx->i1[1]], ctx->p1[ctx->i1[2]]);
                        return;
                    }
                    sub_140f2c290(ctx, ptsA, ptsB);
                    return;
                }
            } else {
                if (s0Min >= s0Max) {
                    if (t1Max < s0Min) {
                        TriangleSweep_FindEdgeFaceContact(ctx, ctx->p1[ctx->i1[1]], ctx->p1[ctx->i1[2]]);
                        return;
                    }
                    TriangleSweep_FindFaceContact(ctx);
                    return;
                }
            }
            dir = ctx->d1;
            dirScale = ctx->scale;
            base = ctx->p1[ctx->i1[2]];
        }
    }

    // fallback: output base + dirScale * dir
    float rx = dirScale * dir[0] + base[0];  // src: GUESS (medium)
    float ry = dirScale * dir[1] + base[1];  // src: GUESS (medium)
    float rz = dirScale * dir[2] + base[2];  // src: GUESS (medium)
    ctx->out[0] = rx;
    ctx->out[1] = ry;
    ctx->out[2] = rz;
}
