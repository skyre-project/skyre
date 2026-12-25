// name: `anonymous namespace'::CheckArcAgainstNavMesh<bool __cdecl(BSFastNavmeshEdgeLocation const &,NiPoint3 const &,BSFastNavmeshEdgeLocation &)>  // src: LE_MAP (??$CheckArcAgainstNavMesh@$$A6A_NABUBSFastNavmeshEdgeLocation@@ABVNiPoint3@@AAU1@@Z@?A0xd6c4e0c5@@YA_NA6A_NABUBSFastNavmeshEdgeLocation@@ABVNiPoint3@@AAU1@@Z0ABUSphere@@ABUAngleSinCosArc@@2@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14120d180: walk a navmesh step by step around a turning direction. cb(from, to, out, ctx) tries one step
// ("from" location, target point "to", result location "out", ctx = previous result's u16 at +8) and the loop turns
// the 2D direction a4 {dx,dy,..., side flag at +0x10; second vector at +8} by +-15 degrees (cos/sin from
// sub_1415a8050) while the steered edge classification (cross/dot signs against the vectors at a4 / a4+8) says the
// target is still ahead, accumulating the displacement of each successful step; at most 0x18 steps. The final leg to the
// end vector a4+8 is tried with one more callback. The last location (qword +0, u16 +8, u32 +0x10, pos +0x18..0x20) is
// written to a5; returns the last callback's result (0 when the walk ended on a failed step or step limit).
#include <xmmintrin.h>
#include "skd_ints.h"

namespace {
// Struct_14120d180_dirVec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120d180_dirVec {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14120d180_dirVec) == 0x14, "Struct_14120d180_dirVec layout");
}

extern "C" __m128 sincosf_a8050(float x);  // 1415a8050

namespace {
struct Rec {
    long long q;
    unsigned short w;
    unsigned short pad1;
    unsigned pad2;
    unsigned d;
    unsigned pad3;
    float x, y, z;
    unsigned pad4;
};
typedef char (*Cb)(Rec* from, float* to, Rec* out, unsigned long long ctx);
}

extern "C" unsigned long long sub_14120d180(Cb cb /* src: GUESS (high) */, Rec* startLoc /* src: GUESS (medium) */, float* startPos /* src: GUESS (medium) */, Struct_14120d180_dirVec* dirVec /* src: GUESS (medium) */, Rec* outLoc /* src: GUESS (medium) */) {
    unsigned char res = 0;
    float turnAngle = (dirVec->unk10 != 0) ? -0.2617993950843811f : 0.2617993950843811f;  // +-15 degrees (src: GUESS (low))
    __m128 sc = sincosf_a8050(turnAngle);  // src: GUESS (low)
    float sinA = _mm_cvtss_f32(sc);  // src: GUESS (medium)
    float cosA = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium)
    float dirX = ((float*)dirVec)[0];  // src: GUESS (medium)
    float dirY = ((float*)dirVec)[1];  // src: GUESS (medium)
    float x13 = startPos[0];
    float x14 = startPos[1];
    float x15 = startPos[2];
    Rec R;
    Rec L;
    R.q = 0;
    R.w = 0;
    R.d = 0;
    float v14 = 0.0f, v16 = 0.0f, v18 = 0.0f;
    R.x = 0.0f;
    R.y = 0.0f;
    R.z = 0.0f;
    u64 ctx = R.w;
    L.q = startLoc->q;
    L.w = startLoc->w;
    float ndx = dirX * cosA - dirY * sinA;
    float ndy = dirY * cosA + dirX * sinA;
    dirX = ndx;
    dirY = ndy;
    float t = startPos[3];
    float to[3];
    to[0] = dirX * t + x13;
    to[1] = dirY * t + x14;
    L.x = startLoc->x;
    L.y = startLoc->y;
    L.z = startLoc->z;
    float thr2 = 0.009999999776482582f * 0.009999999776482582f;
    unsigned n = 0;
    for (;;) {
        to[2] = x15;
        for (;;) {
            float* P = (float*)dirVec;
            float* Qv = (float*)dirVec + 2;
            if (dirVec->unk10 != 0) {
                P = (float*)dirVec + 2;
                Qv = (float*)dirVec;
            }
            float p1 = P[1], p0 = P[0];
            float q1 = Qv[1], q0 = Qv[0];
            float v31 = p0 * q1 - p1 * q0;
            float v32 = p0 * dirY - p1 * dirX;
            int v29 = 3;
            if (v32 >= 0.0f)
                v29 = 0;
            float v35 = p0 * q0 + p1 * q1;
            float dot = p0 * dirX + p1 * dirY;
            int v34 = v29 ^ 1;
            if (dot >= 0.0f)
                v34 = v29;
            int v36 = 3;
            if (v31 >= 0.0f)
                v36 = 0;
            int v37 = v36 ^ 1;
            if (v35 >= 0.0f)
                v37 = v36;
            bool body;
            if (v34 < v37) {
                body = true;
            } else if (v34 != v37) {
                body = false;
            } else if (v34 == 0 || v34 == 3) {
                body = !(v32 > v31);
            } else if ((unsigned)(v34 - 1) > 1) {
                body = false;
            } else {
                body = !(v32 < v31 || v32 != v32 || v31 != v31);
            }
            if (!body) {
                goto exitLoop;
            }
            if (n >= 0x18)
                goto limit;
            L.d = 0xFFFFFFFFu;
            char ok = cb(&L, to, &R, ctx);
            v14 = R.x;
            v16 = R.y;
            v18 = R.z;
            if (!ok) {
                n = 0x18;
                ctx = R.w;
                outLoc->q = R.q;
                outLoc->w = R.w;
                outLoc->d = R.d;
                outLoc->x = v14;
                outLoc->y = v16;
                outLoc->z = v18;
                continue;
            }
            float ex = to[0] - v14;
            float ey = to[1] - v16;
            float ez = to[2] - v18;
            if ((ey * ey + ex * ex) > thr2) {
                x13 += ex;
                x14 += ey;
                x15 += ez;
            }
            ++n;
            ctx = R.w;
            L.q = R.q;
            L.w = R.w;
            L.d = R.d;
            L.x = v14;
            L.y = v16;
            L.z = v18;
            {
                float nx = dirX * cosA - dirY * sinA;
                float ny = dirX * sinA + dirY * cosA;
                dirX = nx;
                dirY = ny;
                to[0] = nx * t + x13;
                to[1] = ny * t + x14;
            }
            break;
        }
    }
exitLoop:
    if (n != 0x18) {
        float to2[3];
        to2[2] = x15;
        to2[0] = t * ((float*)dirVec)[2] + x13;
        to2[1] = t * ((float*)dirVec)[3] + x14;
        L.d = 0xFFFFFFFFu;
        res = cb(&L, to2, &R, ctx);
        v14 = R.x;
        v16 = R.y;
        v18 = R.z;
        outLoc->q = R.q;
        outLoc->w = R.w;
        outLoc->d = R.d;
    } else {
        goto limit;
    }
    goto finish;
limit:
    outLoc->q = R.q;
    outLoc->w = R.w;
    outLoc->d = R.d;
finish:
    outLoc->x = v14;
    outLoc->y = v16;
    outLoc->z = v18;
    return res;
}
