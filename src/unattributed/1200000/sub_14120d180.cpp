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
    int turnSide;  // 10  src: GUESS (low)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14120d180(Cb cb /* src: GUESS (high) */, Rec* startLoc /* src: GUESS (medium) */, float* startPos /* src: GUESS (medium) */, Struct_14120d180_dirVec* dirVec /* src: GUESS (medium) */, Rec* outLoc /* src: GUESS (medium) */) {
    unsigned char res = 0;
    float turnAngle = (dirVec->turnSide != 0) ? -0.2617993950843811f : 0.2617993950843811f;  // +-15 degrees (src: GUESS (low))
    __m128 sc = sincosf_a8050(turnAngle);  // src: GUESS (low)
    float sinA = _mm_cvtss_f32(sc);  // src: GUESS (medium)
    float cosA = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium)
    float dirX = ((float*)dirVec)[0];  // src: GUESS (medium)
    float dirY = ((float*)dirVec)[1];  // src: GUESS (medium)
    float curX = startPos[0];
    float curY = startPos[1];
    float curZ = startPos[2];
    Rec R;
    Rec L;
    R.q = 0;
    R.w = 0;
    R.d = 0;
    float hitX = 0.0f, hitY = 0.0f, hitZ = 0.0f;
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
    to[0] = dirX * t + curX;
    to[1] = dirY * t + curY;
    L.x = startLoc->x;
    L.y = startLoc->y;
    L.z = startLoc->z;
    float thr2 = 0.009999999776482582f * 0.009999999776482582f;
    unsigned n = 0;
    for (;;) {
        to[2] = curZ;
        for (;;) {
            float* P = (float*)dirVec;
            float* Qv = (float*)dirVec + 2;
            if (dirVec->turnSide != 0) {
                P = (float*)dirVec + 2;
                Qv = (float*)dirVec;
            }
            float pointY = P[1], pivotX = P[0];
            float otherY = Qv[1], otherX = Qv[0];
            float crossPQ = pivotX * otherY - pointY * otherX;
            float crossPDir = pivotX * dirY - pointY * dirX;
            int quadrantP = 3;
            if (crossPDir >= 0.0f)
                quadrantP = 0;
            float dotPQ = pivotX * otherX + pointY * otherY;
            float dot = pivotX * dirX + pointY * dirY;
            int sideP = quadrantP ^ 1;
            if (dot >= 0.0f)
                sideP = quadrantP;
            int quadrantQ = 3;
            if (crossPQ >= 0.0f)
                quadrantQ = 0;
            int sideQ = quadrantQ ^ 1;
            if (dotPQ >= 0.0f)
                sideQ = quadrantQ;
            bool body;
            if (sideP < sideQ) {
                body = true;
            } else if (sideP != sideQ) {
                body = false;
            } else if (sideP == 0 || sideP == 3) {
                body = !(crossPDir > crossPQ);
            } else if ((unsigned)(sideP - 1) > 1) {
                body = false;
            } else {
                body = !(crossPDir < crossPQ || crossPDir != crossPDir || crossPQ != crossPQ);
            }
            if (!body) {
                goto exitLoop;
            }
            if (n >= 0x18)
                goto limit;
            L.d = 0xFFFFFFFFu;
            char ok = cb(&L, to, &R, ctx);
            hitX = R.x;
            hitY = R.y;
            hitZ = R.z;
            if (!ok) {
                n = 0x18;
                ctx = R.w;
                outLoc->q = R.q;
                outLoc->w = R.w;
                outLoc->d = R.d;
                outLoc->x = hitX;
                outLoc->y = hitY;
                outLoc->z = hitZ;
                continue;
            }
            float ex = to[0] - hitX;
            float ey = to[1] - hitY;
            float ez = to[2] - hitZ;
            if ((ey * ey + ex * ex) > thr2) {
                curX += ex;
                curY += ey;
                curZ += ez;
            }
            ++n;
            ctx = R.w;
            L.q = R.q;
            L.w = R.w;
            L.d = R.d;
            L.x = hitX;
            L.y = hitY;
            L.z = hitZ;
            {
                float nx = dirX * cosA - dirY * sinA;
                float ny = dirX * sinA + dirY * cosA;
                dirX = nx;
                dirY = ny;
                to[0] = nx * t + curX;
                to[1] = ny * t + curY;
            }
            break;
        }
    }
exitLoop:
    if (n != 0x18) {
        float finalTarget[3];
        finalTarget[2] = curZ;
        finalTarget[0] = t * ((float*)dirVec)[2] + curX;
        finalTarget[1] = t * ((float*)dirVec)[3] + curY;
        L.d = 0xFFFFFFFFu;
        res = cb(&L, finalTarget, &R, ctx);
        hitX = R.x;
        hitY = R.y;
        hitZ = R.z;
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
    outLoc->x = hitX;
    outLoc->y = hitY;
    outLoc->z = hitZ;
    return res;
}
