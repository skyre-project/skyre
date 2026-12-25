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
    int unk10;  // 10
};
static_assert(sizeof(Struct_14120d640_a4) == 0x14, "Struct_14120d640_a4 layout");
}

namespace {
// Struct_14120d640_walker: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120d640_walker {
    unsigned char _pad_0[0x4];
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
};
static_assert(sizeof(Struct_14120d640_walker) == 0x7, "Struct_14120d640_walker layout");
}

namespace {
// Struct_14120d640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120d640_a1 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14120d640_a1) == 0x8, "Struct_14120d640_a1 layout");
}

extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" long long CombatNavmeshSearch_WalkStraightAcrossNavmesh(long long** a1, long long a2, unsigned char* a3, long long* a4);  // 14120c9e0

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

extern "C" unsigned long long sub_14120d640(Struct_14120d640_a1* a1, Rec* a2, float* a3, Struct_14120d640_a4* a4, Rec* a5) {
    unsigned char res = 0;
    float ang = (a4->unk10 != 0) ? -0.2617993950843811f : 0.2617993950843811f;
    __m128 sc = sincosf_a8050(ang);
    float sn = _mm_cvtss_f32(sc);
    float cs = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    float dx = ((float*)a4)[0];
    float dy = ((float*)a4)[1];
    float x13 = a3[0];
    float x14 = a3[1];
    float x15 = a3[2];
    Rec R;
    Rec L;
    R.q = 0;
    R.w = 0;
    R.d = 0;
    float hitX = 0.0f, hitY = 0.0f, hitZ = 0.0f;  // src: GUESS (medium) last step result position
    R.x = 0.0f;
    R.y = 0.0f;
    R.z = 0.0f;
    L.q = a2->q;
    L.w = a2->w;
    float ndx = dx * cs - dy * sn;
    float ndy = dy * cs + dx * sn;
    dx = ndx;
    dy = ndy;
    float t = a3[3];
    float to[3];
    to[0] = dx * t + x13;
    to[1] = dy * t + x14;
    L.x = a2->x;
    L.y = a2->y;
    L.z = a2->z;
    float thr2 = 0.009999999776482582f * 0.009999999776482582f;
    unsigned n = 0;
    s64 outq;
    unsigned char fl[3];
    Walk W;
    for (;;) {
        to[2] = x15;
        for (;;) {
            float* P = (float*)a4;
            float* Qv = (float*)a4 + 2;
            if (a4->unk10 != 0) {
                P = (float*)a4 + 2;
                Qv = (float*)a4;
            }
            float p1 = P[1], p0 = P[0];
            float q1 = Qv[1], q0 = Qv[0];
            float v31 = p0 * q1 - p1 * q0;
            float v32 = p0 * dy - p1 * dx;
            int v29 = 3;
            if (v32 >= 0.0f)
                v29 = 0;
            float v35 = p0 * q0 + p1 * q1;
            float dot = p0 * dx + p1 * dy;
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
            if (!body)
                goto exitLoop;
            if (n >= 0x18)
                goto limit;
            {
                Struct_14120d640_walker* walker = (Struct_14120d640_walker*)a1->unk00;
                W.q = &L;
                L.d = 0xFFFFFFFFu;
                W.p = to;
                fl[0] = walker->unk04;
                fl[1] = walker->unk05;
                fl[2] = walker->unk06;
            }
            char ok = CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&W, (long long)&outq, fl, (long long*)&R);
            hitX = R.x;
            hitY = R.y;
            hitZ = R.z;
            if (!ok) {
                n = 0x18;
                a5->q = R.q;
                a5->w = R.w;
                a5->d = R.d;
                a5->x = hitX;
                a5->y = hitY;
                a5->z = hitZ;
                continue;
            }
            float ex = to[0] - hitX;
            float ey = to[1] - hitY;
            float ez = to[2] - hitZ;
            if ((ey * ey + ex * ex) > thr2) {
                x13 += ex;
                x14 += ey;
                x15 += ez;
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
                to[0] = nx * t + x13;
                to[1] = ny * t + x14;
            }
            break;
        }
    }
exitLoop:
    if (n != 0x18) {
        float to2[3];
        Struct_14120d640_walker* walker = (Struct_14120d640_walker*)a1->unk00;
        W.q = &L;
        to2[2] = x15;
        to2[0] = t * ((float*)a4)[2] + x13;
        L.d = 0xFFFFFFFFu;
        to2[1] = t * ((float*)a4)[3] + x14;
        W.p = to2;
        fl[0] = walker->unk04;
        fl[1] = walker->unk05;
        fl[2] = walker->unk06;
        res = CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&W, (long long)&outq, fl, (long long*)&R);
        hitX = R.x;
        hitY = R.y;
        hitZ = R.z;
        a5->q = R.q;
        a5->w = R.w;
        a5->d = R.d;
    } else {
        goto limit;
    }
    goto finish;
limit:
    a5->q = R.q;
    a5->w = R.w;
    a5->d = R.d;
finish:
    a5->x = hitX;
    a5->y = hitY;
    a5->z = hitZ;
    return res;
}
