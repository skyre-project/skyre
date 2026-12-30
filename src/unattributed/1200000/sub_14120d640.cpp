// name: `anonymous namespace'::CheckArcAgainstNavMesh<PathSmootherActorWidthCast::ArcCastFunctor>  // src: LE_MAP (??$CheckArcAgainstNavMesh@UArcCastFunctor@PathSmootherActorWidthCast@@@?A0xd6c4e0c5@@YA_NAAUArcCastFunctor@PathSmootherActorWidthCast@@ABUBSFastNavmeshEdgeLocation@@ABUSphere@@ABUAngleSinCosArc@@AAU3@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14120d640: same turning-direction navmesh walk as sub_14120d180, but each step calls sub_14120c9e0 directly
// (walker = *a1 supplies the 3 flag bytes at +4..+6; W = {&from, &to} is the pair c9e0 takes). a2 = start
// location, a3 = point {x,y,z,t}, a4 = direction vectors (side flag at +0x10), a5 = result location. The step turns the
// direction by +-15 degrees (sub_1415a8050 gives sin in lane 0, cos in lane 1), accumulates the displacement of each
// step, stops after 0x18 steps or when the edge classification says the end vector a4+8 is reached, then walks the
// final leg to a4+8. Returns the last step's result.
#include <xmmintrin.h>
#include "skd_ints.h"

namespace {
// Struct_14120d640_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120d640_a4 {
    unsigned char _pad_0[0x10];
    int turnSide;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120d640_a4) == 0x14, "Struct_14120d640_a4 layout");
}

namespace {
// Struct_14120d640_walker: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120d640_walker {
    unsigned char _pad_0[0x4];
    unsigned char firstFlag;                // 04  src: GUESS (low)
    unsigned char secondFlag;                // 05  src: GUESS (low)
    unsigned char thirdFlag;                // 06  src: GUESS (low)
};
static_assert(sizeof(Struct_14120d640_walker) == 0x7, "Struct_14120d640_walker layout");
}

namespace {
// Struct_14120d640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120d640_a1 {
    void* walker;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14120d640_a1) == 0x8, "Struct_14120d640_a1 layout");
}

extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" long long CombatNavmeshSearch_WalkStraightAcrossNavmesh(long long** way, long long unused, unsigned char* walker, long long* end);  // 14120c9e0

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
struct Walk {
    Rec* q;
    float* p;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14120d640(Struct_14120d640_a1* walkContext /* src: GUESS (medium) */, Rec* startLoc /* src: GUESS (medium) */, float* startPos /* src: GUESS (medium) */, Struct_14120d640_a4* dirVec /* src: GUESS (medium) */, Rec* outLoc /* src: GUESS (medium) */) {
    unsigned char res = 0;
    float ang = (dirVec->turnSide != 0) ? -0.2617993950843811f : 0.2617993950843811f;
    __m128 sc = sincosf_a8050(ang);
    float sn = _mm_cvtss_f32(sc);
    float cs = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    float dx = ((float*)dirVec)[0];
    float dy = ((float*)dirVec)[1];
    float curX = startPos[0];
    float curY = startPos[1];
    float curZ = startPos[2];
    Rec R;
    Rec L;
    R.q = 0;
    R.w = 0;
    R.d = 0;
    float hitX = 0.0f, hitY = 0.0f, hitZ = 0.0f;  // src: GUESS (medium) last step result position
    R.x = 0.0f;
    R.y = 0.0f;
    R.z = 0.0f;
    L.q = startLoc->q;
    L.w = startLoc->w;
    float ndx = dx * cs - dy * sn;
    float ndy = dy * cs + dx * sn;
    dx = ndx;
    dy = ndy;
    float t = startPos[3];
    float to[3];
    to[0] = dx * t + curX;
    to[1] = dy * t + curY;
    L.x = startLoc->x;
    L.y = startLoc->y;
    L.z = startLoc->z;
    float thr2 = 0.009999999776482582f * 0.009999999776482582f;
    unsigned n = 0;
    s64 outq;
    unsigned char fl[3];
    Walk W;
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
            float crossPDir = pivotX * dy - pointY * dx;
            int quadrantP = 3;
            if (crossPDir >= 0.0f)
                quadrantP = 0;
            float dotPQ = pivotX * otherX + pointY * otherY;
            float dot = pivotX * dx + pointY * dy;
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
            if (!body)
                goto exitLoop;
            if (n >= 0x18)
                goto limit;
            {
                Struct_14120d640_walker* walker = (Struct_14120d640_walker*)walkContext->walker;
                W.q = &L;
                L.d = 0xFFFFFFFFu;
                W.p = to;
                fl[0] = walker->firstFlag;
                fl[1] = walker->secondFlag;
                fl[2] = walker->thirdFlag;
            }
            char ok = CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&W, (long long)&outq, fl, (long long*)&R);
            hitX = R.x;
            hitY = R.y;
            hitZ = R.z;
            if (!ok) {
                n = 0x18;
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
            L.q = R.q;
            L.w = R.w;
            L.d = R.d;
            L.x = hitX;
            L.y = hitY;
            L.z = hitZ;
            {
                float nx = dx * cs - dy * sn;
                float ny = dx * sn + dy * cs;
                dx = nx;
                dy = ny;
                to[0] = nx * t + curX;
                to[1] = ny * t + curY;
            }
            break;
        }
    }
exitLoop:
    if (n != 0x18) {
        float finalTarget[3];
        Struct_14120d640_walker* walker = (Struct_14120d640_walker*)walkContext->walker;
        W.q = &L;
        finalTarget[2] = curZ;
        finalTarget[0] = t * ((float*)dirVec)[2] + curX;
        L.d = 0xFFFFFFFFu;
        finalTarget[1] = t * ((float*)dirVec)[3] + curY;
        W.p = finalTarget;
        fl[0] = walker->firstFlag;
        fl[1] = walker->secondFlag;
        fl[2] = walker->thirdFlag;
        res = CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&W, (long long)&outq, fl, (long long*)&R);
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
