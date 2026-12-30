// name: hkaFootPlacementIkSolver::doFootPlacement  // src: HAVOK_SDK (declared in hkaFootPlacementIkSolver.h; hkbFootIkDriver::doFootIk calls it with input, output and pose)
// sub_140a9ddf0 (SkyrimSE.exe 1.7.104.0) -- Havok foot-placement IK solve (hkaFootPlacementIkSolver-style):
// solve(this, input, output, pose). Reconstructed instruction-by-instruction from the retail asm; every SIMD
// expression keeps retail's operand pairing and evaluation tree (rotate = 2*((w*w-0.5)v + (q.v)q + w*cross)).
//   this  (S): +0x18/1a/1c bone idx (s16), +0x20 hinge axis, +0x30 foot offset, +0x40 up, +0x50 vertical axis,
//              +0x60..0x78 floats, +0x84 foot-lock enable, +0x90 on/off alpha, +0x94 prev displacement,
//              +0xa0 ground normal, +0xb0 prev height, +0xb4 locked flag, +0xc0/+0xd0/+0xe0 lock vectors
//   input (IN): +0x00, +0x10 orig ankle rotation, +0x30/40/50 world-from-model qs transform, +0x60 use-ground byte,
//              +0x70..0x88 gains
//   output(OUT): +0x00 ground normal, +0x10 float, +0x14 hit flag
#include "types/Struct_140aa0a10.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a9ddf0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9ddf0_unk28_el {
    unsigned char boneFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3];
};
static_assert(sizeof(Struct_140a9ddf0_unk28_el) == 0x4, "Struct_140a9ddf0_unk28_el layout");
}

namespace {
// Struct_140a9ddf0_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9ddf0_unk18_el {
    unsigned char boneTransform[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140a9ddf0_unk18_el) == 0x30, "Struct_140a9ddf0_unk18_el layout");
}

namespace {
// Struct_140a9ddf0_S: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9ddf0_S {
    unsigned char _pad_0[0x18];
    short firstJointIndex;                        // 18  src: GUESS (medium)
    short secondJointIndex;                        // 1A  src: GUESS (medium)
    short endBoneIndex;                        // 1C  src: GUESS (medium)
    unsigned char _pad_1E[0x2];
    unsigned char hingeAxis[0x10];  // +20  src: GUESS (medium)
    unsigned char footEndOffset[0x10];  // +30  src: GUESS (medium)
    unsigned char worldUp[0x10];  // +40  src: GUESS (medium)
    unsigned char modelUp[0x10];  // +50  src: GUESS (low)
    unsigned char originalGroundHeight[0x4];  // +60  src: GUESS (low)
    unsigned char plantedAnkleHeight[0x4];  // +64  src: GUESS (low)
    unsigned char raisedAnkleHeight[0x4];  // +68  src: GUESS (low)
    unsigned char maxAnkleHeight[0x4];  // +6C  src: GUESS (medium)
    unsigned char minAnkleHeight[0x4];  // +70  src: GUESS (medium)
    unsigned char cosMaxAngle[0x4];  // +74  src: GUESS (medium)
    unsigned char cosMinAngle[0x18];  // +78  src: GUESS (medium)
    int onOffWeight;                          // 90  src: GUESS (medium)
    unsigned char verticalDisplacement[0x8];           // 94  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
    unsigned char groundNormal[0x8];  // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x8];
    unsigned char ankleHeightOffset[0x8];  // B0  src: GUESS (low)
    unsigned char _pad_B8[0x8];
    unsigned char lockedAnklePosition[0x8];  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x8];
    unsigned char lockedFootPosition[0x8];  // D0  src: GUESS (medium)
    unsigned char _pad_D8[0x8];
    unsigned char unlockOffset[0x8];  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9ddf0_S) == 0xE8, "Struct_140a9ddf0_S layout");
}

namespace {
// Struct_140a9ddf0_OUT: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9ddf0_OUT {
    unsigned char _pad_0[0x10];
    int verticalError;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9ddf0_OUT) == 0x14, "Struct_140a9ddf0_OUT layout");
}

extern "C" char* hkaPose_calculateBoneModelSpace(Struct_140aa0a10* pose, int idx);  // 140aa0650
extern "C" unsigned hkQuaternionf_setShortestRotation(__m128* outQ, __m128* from, __m128* to);  // 1403fa250
extern "C" __m128* hkaPose_accessBoneModelSpace(Struct_140aa0a10* pose, int idx, int propagate);  // 140a9fc60
extern "C" char hkaFootPlacementIkSolver_castFoot(char* self, char* in, __m128* ankleWS, __m128* footWS, __m128* hitPos, float* hitNormal);  // 140a9ec70
extern "C" void* hkaTwoJointsIkSolver_solve(void* result, void* setup, Struct_140aa0a10* pose);

extern "C" char DAT_1418ea790[];  // {-0,-0,-0,+0}  quaternion conjugate mask
extern "C" char DAT_1419ba680[];  // {1,1,1,1}
extern "C" char DAT_1418ea7a0[];  // {~0,~0,~0,0}
extern "C" char DAT_141864da0[];  // {-0,-0,-0,-0}
extern "C" char DAT_1419ba520[];  // {-0.5 x4}
extern "C" char DAT_1419ba810[];  // {0,0,0,1}  identity quaternion
extern "C" char DAT_1419ba670[];  // {0,0,0,0}
extern "C" char DAT_14183dd50[];  // {1,1,1,1}
extern "C" char DAT_141b5c730[];  // {-0 x4}
extern "C" char DAT_141b5bdd0[];  // 0.01f
extern "C" char DAT_141b5be60[];  // 3.0f
extern "C" char DAT_141b5be14[];  // 0.5f
extern "C" char DAT_141b5be28[];  // 1.0f

namespace {

#define LD(p) _mm_load_ps((const float*)(p))
#define ST(p, v) _mm_store_ps((float*)(p), (v))
#define KV(d) _mm_loadu_ps((const float*)(d))
#define KF(d) (*(const float*)(d))
#define F(p) (*(float*)(p))
#define SH(a, i) _mm_shuffle_ps((a), (a), (i))

// lane0 = (p.y + p.x) + p.z, broadcast
__forceinline __m128 dot3b(__m128 p) {
    __m128 x = _mm_add_ss(SH(p, 0x55), p);
    x = _mm_add_ss(SH(p, 0xaa), x);
    return SH(x, 0x00);
}
__forceinline float dot3f(__m128 p) {
    __m128 x = _mm_add_ss(SH(p, 0x55), p);
    x = _mm_add_ss(SH(p, 0xaa), x);
    return _mm_cvtss_f32(x);
}

// hkVector4::setRotatedDir(q, v)
__forceinline __m128 rotDir(__m128 q, __m128 v, __m128 h) {
    __m128 w = SH(q, 0xff);
    __m128 d = dot3b(_mm_mul_ps(q, v));
    __m128 cr = _mm_sub_ps(_mm_mul_ps(SH(v, 0xd2), SH(q, 0xc9)), _mm_mul_ps(SH(v, 0xc9), SH(q, 0xd2)));
    cr = _mm_mul_ps(cr, w);
    __m128 r = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), h), v);
    r = _mm_add_ps(r, _mm_mul_ps(d, q));
    cr = _mm_add_ps(cr, r);
    return _mm_add_ps(cr, cr);
}

// hkVector4::setRotatedInverseDir(q, v) (cross term reversed)
__forceinline __m128 rotDirInv(__m128 q, __m128 v, __m128 h) {
    __m128 w = SH(q, 0xff);
    __m128 d = dot3b(_mm_mul_ps(v, q));
    __m128 cr = _mm_sub_ps(_mm_mul_ps(SH(v, 0xc9), SH(q, 0xd2)), _mm_mul_ps(SH(v, 0xd2), SH(q, 0xc9)));
    cr = _mm_mul_ps(cr, w);
    __m128 r = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), h), v);
    r = _mm_add_ps(r, _mm_mul_ps(d, q));
    cr = _mm_add_ps(cr, r);
    return _mm_add_ps(cr, cr);
}

// two-joints IK setup passed to sub_140aa0a10 (frame rbp-0x40, 0x90 bytes, 16-aligned)
struct __declspec(align(16)) IkSetup {
    short firstJoint;                   // +0x00
    short secondJoint;                  // +0x02
    short endBone;                      // +0x04
    short firstTwist;                   // +0x06
    short secondTwist;                  // +0x08
    char pad0a[6];
    __m128 hingeAxis;                   // +0x10
    float cosMax;                       // +0x20
    float cosMin;                       // +0x24
    float gainIn;                       // +0x28
    float gain1;                        // +0x2c
    float gain2;                        // +0x30
    float gain3;                        // +0x34
    char pad38[8];
    __m128 endTarget;                   // +0x40
    __m128 endTargetRot;                // +0x50
    __m128 endOffset;                   // +0x60
    __m128 endRotOffset;                // +0x70
    unsigned short enforce;             // +0x80
    char pad82[14];
};
static_assert(sizeof(IkSetup) == 0x90, "IkSetup size");

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a9ddf0(char* S, char* IN, Struct_140a9ddf0_OUT* OUT, Struct_140aa0a10* P) {
    const __m128 h = KV(kVec4_Neg0p5);
    __m128 q0 = LD(IN + 0x40);
    __m128 t0 = LD(IN + 0x30);
    const __m128 cq = _mm_xor_ps(q0, KV(kMask_SSS0));
    const __m128 cw = SH(cq, 0xff);
    const __m128 negInvT = _mm_xor_ps(rotDirInv(q0, t0, h), KV(kMask_AllS));

    __m128 sc = LD(IN + 0x50);
    sc = _mm_shuffle_ps(sc, _mm_unpackhi_ps(sc, KV(kVec4_1_copy3)), 0xc4);
    __m128 rc = _mm_rcp_ps(sc);
    __m128 e = _mm_mul_ps(_mm_mul_ps(rc, sc), rc);
    rc = _mm_add_ps(rc, rc);
    __m128 invS = _mm_and_ps(_mm_sub_ps(rc, e), KV(kMask_FFF0));  // [rsp+0x60]

    const __m128 upL = rotDir(cq, LD((char*)&((Struct_140a9ddf0_S*)S)->worldUp[0]), h);  // xmm11
    const float d130 = dot3f(_mm_mul_ps(LD((char*)&((Struct_140a9ddf0_S*)S)->modelUp[0]), LD(IN)));  // [rbp+0x130]

    ((char*)OUT)[0x14] = 1;
    int ai = ((Struct_140a9ddf0_S*)S)->endBoneIndex;
    if (((Struct_140a9ddf0_unk28_el*)P->boneFlags)[(long long)ai].boneFlags & 2) hkaPose_calculateBoneModelSpace(P, ai);
    ai = ((Struct_140a9ddf0_S*)S)->endBoneIndex;
    char* xf;
    if (((Struct_140a9ddf0_unk28_el*)P->boneFlags)[(long long)ai].boneFlags & 2)
        xf = hkaPose_calculateBoneModelSpace(P, ai);
    else
        xf = (char*)((Struct_140a9ddf0_unk18_el*)P->modelSpacePose)[(long long)ai].boneTransform;

    __m128 ankMS = LD(xf);  // xmm9
    const __m128 aQ = LD(xf + 0x10);  // xmm8
    const __m128 aS = LD(xf + 0x20);  // [rbp-0x60]
    const unsigned char useGround = (unsigned char)IN[0x60];

    __m128 ank = _mm_add_ps(rotDir(LD(IN + 0x40), _mm_mul_ps(LD(IN + 0x50), ankMS), h), LD(IN + 0x30));  // xmm10

    float disp;  // xmm8 -> this+0x94
    __m128 tgt;  // xmm4
    __m128 nrmOut;  // xmm12 -> this+0xa0, out+0x00
    float wTarget = 0.0f;  // on/off weight target: retail xmm5 = 1.0 (+0xaeb) when the ray hit and the foot is above the
        // minimum height (+0xe17 jmp +0x330), else xmm9 = 0 (+0x328 / +0x32c)

    if (!useGround) goto noHit;

    {
        const bool wasLocked = S[0xB4] != 0;
        if (S[0x84]) {
            S[0xB4] = 0;
            if (!(d130 >= F((char*)&((Struct_140a9ddf0_S*)S)->plantedAnkleHeight[0]))) {
                if (wasLocked) {
                    ank = LD((char*)&((Struct_140a9ddf0_S*)S)->lockedAnklePosition[0]);
                    ankMS = _mm_add_ps(rotDir(cq, _mm_mul_ps(invS, ank), h), negInvT);
                } else {
                    __m128 fp = _mm_add_ps(rotDir(aQ, _mm_mul_ps(LD((char*)&((Struct_140a9ddf0_S*)S)->footEndOffset[0]), aS), h), ankMS);
                    ST((char*)&((Struct_140a9ddf0_S*)S)->lockedAnklePosition[0], ank);
                    fp = _mm_mul_ps(fp, LD(IN + 0x50));
                    __m128 w = rotDir(LD(IN + 0x40), fp, h);
                    ST((char*)&((Struct_140a9ddf0_S*)S)->lockedFootPosition[0], w);
                    ST((char*)&((Struct_140a9ddf0_S*)S)->lockedFootPosition[0], _mm_add_ps(w, LD(IN + 0x30)));
                }
                S[0xB4] = 1;
            }
        }

        __m128 foot = _mm_add_ps(rotDir(aQ, _mm_mul_ps(LD((char*)&((Struct_140a9ddf0_S*)S)->footEndOffset[0]), aS), h), ankMS);
        __m128 footWS;  // [rbp-0x80]
        if (S[0x84] && S[0xB4])
            footWS = LD((char*)&((Struct_140a9ddf0_S*)S)->lockedFootPosition[0]);
        else
            footWS = _mm_add_ps(rotDir(LD(IN + 0x40), _mm_mul_ps(LD(IN + 0x50), foot), h), LD(IN + 0x30));

        __m128 ankArg = ank;  // [rbp-0x70]
        __m128 hitPos;  // [rbp-0x50]
        __declspec(align(16)) float nrm[4];  // [rsp+0x30]
        if (!hkaFootPlacementIkSolver_castFoot(S, IN, &ankArg, &footWS, &hitPos, nrm)) goto noHit;

        if (S[0xB4]) {
            ank = hitPos;
            ST((char*)&((Struct_140a9ddf0_S*)S)->lockedAnklePosition[0], ank);
            ankMS = _mm_add_ps(rotDir(cq, _mm_mul_ps(invS, ank), h), negInvT);
            __m128 f2 = _mm_add_ps(rotDir(aQ, _mm_mul_ps(LD((char*)&((Struct_140a9ddf0_S*)S)->footEndOffset[0]), aS), h), ankMS);
            f2 = _mm_mul_ps(f2, LD(IN + 0x50));
            __m128 w = rotDir(LD(IN + 0x40), f2, h);
            ST((char*)&((Struct_140a9ddf0_S*)S)->lockedFootPosition[0], w);
            ST((char*)&((Struct_140a9ddf0_S*)S)->lockedFootPosition[0], _mm_add_ps(w, LD(IN + 0x30)));
        }

        const __m128 hit = hitPos;
        const float one = KF(kFloat_1_copy10);
        const float dOrig = d130;
        ((char*)OUT)[0x14] = 1;
        nrm[3] = 0.0f;
        const float dotHit = dot3f(_mm_mul_ps(LD((char*)&((Struct_140a9ddf0_S*)S)->worldUp[0]), hit));
        const float dotT = dot3f(_mm_mul_ps(LD((char*)&((Struct_140a9ddf0_S*)S)->worldUp[0]), LD(IN + 0x30)));
        __m128 negH = SH(_mm_xor_ps(_mm_set_ss(dotHit), KV(kMask_AllS_copy3)), 0x00);
        *(float*)&OUT->verticalError = dotHit - (dotT + F((char*)&((Struct_140a9ddf0_S*)S)->originalGroundHeight[0]));
        const float frac = (dOrig - F(S + 0x64)) / (F(S + 0x68) - F(S + 0x64));
        const __m128 up = LD(S + 0x40);
        tgt = _mm_add_ps(_mm_mul_ps(negH, up), hit);
        __m128 c = _mm_sub_ss(_mm_set_ss(one), _mm_set_ss(frac));
        c = _mm_max_ss(c, _mm_setzero_ps());
        c = _mm_min_ss(c, _mm_set_ss(one));
        const float cf = _mm_cvtss_f32(c);
        const float gain = (one - cf) * F(IN + 0x80) + cf * F(IN + 0x7C);
        disp = dotHit;
        {
            const float lockWeight = F((char*)&((Struct_140a9ddf0_S*)S)->onOffWeight);
            if (lockWeight < 0.0f || lockWeight > 0.0f) {
                const float prevDisp = F(S + 0x94);
                float g = (dotHit >= prevDisp) ? F(IN + 0x74) : F(IN + 0x78);
                g = g * gain;
                disp = g * (dotHit - prevDisp) + prevDisp;
            }
        }

        if (S[0x84]) {
            if (S[0xB4]) {
                ST(S + 0xE0, _mm_setzero_ps());
            } else {
                if (wasLocked) {
                    __m128 d = _mm_sub_ps(LD(S + 0xC0), tgt);
                    ST(S + 0xE0, d);
                    __m128 dd = dot3b(_mm_mul_ps(up, d));
                    ST(S + 0xE0, _mm_sub_ps(LD(S + 0xE0), _mm_mul_ps(dd, up)));
                }
                tgt = _mm_add_ps(tgt, LD(S + 0xE0));
                __m128 k = SH(_mm_sub_ss(_mm_set_ss(one), _mm_set_ss(F(IN + 0x84))), 0x00);
                ST(S + 0xE0, _mm_mul_ps(k, LD(S + 0xE0)));
            }
        }

        {
            __m128 p = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(disp), LD(S + 0x40)), tgt);
            p = _mm_mul_ps(p, invS);
            const __m128 vax = LD(S + 0x50);
            __m128 off = _mm_mul_ps(_mm_set1_ps(dOrig - F(S + 0x60)), upL);
            tgt = _mm_add_ps(_mm_add_ps(rotDir(cq, p, h), negInvT), off);
            const float dt = dot3f(_mm_mul_ps(vax, tgt));
            const float f6c = F(S + 0x6C);
            if (dt > f6c) tgt = _mm_add_ps(tgt, _mm_mul_ps(_mm_set1_ps(f6c - dt), vax));
            if (dt >= F(S + 0x70)) {
                nrmOut = _mm_load_ps(nrm);
                wTarget = one;
            } else {
                ((char*)OUT)[0x14] = 0;
                const float fb0 = F(S + 0xB0);
                const float dd = dot3f(_mm_mul_ps(LD(S + 0x40), ank));
                tgt = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(fb0), upL), ankMS);
                nrmOut = LD(S + 0xA0);
                OUT->verticalError = 0;
                disp = (dd + fb0) - dOrig;
            }
            F(S + 0xB0) = dot3f(_mm_mul_ps(_mm_sub_ps(tgt, ankMS), LD(S + 0x50)));
        }
        goto tail;
    }

noHit: {
    ((char*)OUT)[0x14] = 0;
    const float fb0 = F(S + 0xB0);
    const float dd = dot3f(_mm_mul_ps(LD(S + 0x40), ank));
    disp = dd + fb0;
    nrmOut = LD(S + 0xA0);
    disp = disp - d130;
    tgt = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(fb0), upL), ankMS);
    OUT->verticalError = 0;
    S[0xB4] = 0;
}

tail: {
    const float oldWeight = F((char*)&((Struct_140a9ddf0_S*)S)->onOffWeight);
    const float na = _mm_cvtss_f32(
        _mm_add_ss(_mm_mul_ss(_mm_sub_ss(_mm_set_ss(wTarget), _mm_set_ss(oldWeight)), _mm_set_ss(F(IN + 0x70))), _mm_set_ss(oldWeight)));
    F((char*)&((Struct_140a9ddf0_S*)S)->onOffWeight) = na;
    if (!(na >= KF(kFloat_0p01_copy3))) ((Struct_140a9ddf0_S*)S)->onOffWeight = 0;
    const float a = F((char*)&((Struct_140a9ddf0_S*)S)->onOffWeight);
    if (!(a > 0.0f)) {
        OUT->verticalError = 0;
    } else {
        IkSetup st;
        st.endTargetRot = KV(kVec4_0_0_0_1_copy3);
        st.firstTwist = -1;
        st.secondTwist = -1;
        st.firstJoint = ((Struct_140a9ddf0_S*)S)->firstJointIndex;
        st.secondJoint = ((Struct_140a9ddf0_S*)S)->secondJointIndex;
        st.endOffset = KV(kVec4_Zero_copy2);
        st.hingeAxis = LD(S + 0x20);
        st.endRotOffset = KV(kVec4_0_0_0_1_copy3);
        st.cosMin = F(S + 0x78);
        st.endBone = ((Struct_140a9ddf0_S*)S)->endBoneIndex;
        st.cosMax = F(S + 0x74);
        st.gainIn = F(IN + 0x88);
        st.gain1 = a;
        st.gain2 = a;
        st.gain3 = a;
        st.enforce = 1;
        st.endTarget = tgt;
        long long res;
        hkaTwoJointsIkSolver_solve(&res, &st, P);

        __m128 upMS = rotDir(cq, LD(S + 0x40), h);  // [rsp+0x30]
        __m128 nMS = rotDir(cq, nrmOut, h);  // [rsp+0x70]
        __m128 rq;  // [rsp+0x60]
        hkQuaternionf_setShortestRotation(&rq, &upMS, &nMS);

        // p = rq * in.origRot (quaternion product), then lerp by alpha and normalize
        const __m128 r = rq;
        const __m128 o = LD(IN + 0x10);
        const __m128 one4 = KV(kVec4_1_copy2);
        __m128 v = _mm_sub_ps(_mm_mul_ps(SH(o, 0xd2), SH(r, 0xc9)), _mm_mul_ps(SH(o, 0xc9), SH(r, 0xd2)));
        v = _mm_add_ps(v, _mm_mul_ps(o, SH(r, 0xff)));
        v = _mm_add_ps(v, _mm_mul_ps(r, SH(SH(o, 0xff), 0x00)));
        __m128 m = _mm_mul_ps(o, r);
        __m128 ds = _mm_add_ss(SH(m, 0x55), m);
        ds = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), ds);
        ds = SH(ds, 0x00);
        m = _mm_sub_ps(m, ds);
        v = _mm_shuffle_ps(v, _mm_unpackhi_ps(v, m), 0xc4);
        const __m128 al = SH(_mm_set_ss(F((char*)&((Struct_140a9ddf0_S*)S)->onOffWeight)), 0x00);
        v = _mm_mul_ps(v, al);
        __m128 nq = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one4, al), o), v);
        __m128 sq = _mm_mul_ps(nq, nq);
        __m128 s1 = _mm_add_ps(SH(sq, 0x4e), sq);
        __m128 len = SH(_mm_add_ps(SH(s1, 0xb1), s1), 0x00);
        __m128 rs = _mm_rsqrt_ss(len);
        __m128 z = _mm_cmpeq_ss(len, _mm_setzero_ps());
        __m128 l2 = _mm_mul_ss(_mm_mul_ss(len, rs), rs);
        __m128 nr = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(KF(kFloat_0p5_copy3)), rs),
                               _mm_sub_ss(_mm_set_ss(KF(kFloat_3_copy2)), l2));
        __m128 k = SH(_mm_andnot_ps(z, nr), 0x00);
        nq = _mm_mul_ps(nq, k);
        __m128* bone = hkaPose_accessBoneModelSpace(P, ((Struct_140a9ddf0_S*)S)->endBoneIndex, 1);
        bone[1] = nq;
    }
}

    F(S + 0x94) = disp;
    ST(S + 0xA0, nrmOut);
    ST(OUT, nrmOut);
}
