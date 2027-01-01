// name: hkbFootIkDriver::adjustHipOrientation  // src: HAVOK_SDK (declared in hkbFootIkDriver.h (context, inOut, pose, ...); doFootIk calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbGeneratorOutput__Tracks.h"
#include "types/hkaPose.h"
#include "types/Struct_140ad4560.h"
#include "types/Struct_140ad2300.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad4560_context: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad4560_context {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140ad4560_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad4560_x50 {
    unsigned char _pad_0[0x40];
    char* footIkInfo;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ad4560_qo: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad4560_qo {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140ad4560_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad4560_unk10 {
    unsigned char _pad_0[0x4C];
    short boneIndex;  // 4C  src: GUESS (medium)
};
}

namespace {
// Struct_140ad4560_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad4560_unk28_el {
    unsigned char boneFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3];
};
static_assert(sizeof(Struct_140ad4560_unk28_el) == 0x4, "Struct_140ad4560_unk28_el layout");
}

namespace {
// Struct_140ad4560_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad4560_unk18_el {
    unsigned char transform[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140ad4560_unk18_el) == 0x30, "Struct_140ad4560_unk18_el layout");
}

namespace {
// Struct_140ad4560_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4560_r {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad4560_r) == 0x18, "Struct_140ad4560_r layout");
}

namespace {
// Struct_140ad4560_xf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4560_xf {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad4560_xf) == 0x18, "Struct_140ad4560_xf layout");
}

namespace {
// Struct_140ad4560_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4560_v9 {
    unsigned char _pad_0[0x30];
    unsigned char localUpAxis[0x58];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* legInfo;                        // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad4560_v9) == 0x90, "Struct_140ad4560_v9 layout");
}

namespace {
// Struct_140ad4560_a6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4560_a6 {
    unsigned char _pad_0[0x24];
    float tiltGain;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad4560_a6) == 0x28, "Struct_140ad4560_a6 layout");
}
extern "C" unsigned hkQuaternionf_setShortestRotation(__m128* result, __m128* from, const __m128* to);  // 1403fa250
extern "C" char* hkaPose_calculateBoneModelSpace(hkaPose* self, int idx);  // 140aa0650
extern "C" void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" char* hkaPose_accessBoneLocalSpace(void* self, int bone);  // 140a9f6c0
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf
extern "C" char DAT_1419ba520[];
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];
extern "C" char DAT_1417ed6c0[];
extern "C" char DAT_141b5be64[];
extern "C" char DAT_141829400[];
extern "C" char DAT_141864da0[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5be44[];
extern "C" char DAT_141b5be28[];

namespace {
inline float F(const char* p) { return *(const float*)p; }
inline __m128 V(const char* p) { return *(const __m128*)p; }
template <int I>
inline __m128 sh(__m128 v) { return _mm_shuffle_ps(v, v, I); }
// z + (y + x) of a product vector
inline float sum3(__m128 v) {
    float xy = _mm_cvtss_f32(_mm_add_ss(sh<0x55>(v), v));
    return _mm_cvtss_f32(sh<0xaa>(v)) + xy;
}
inline __m128 normalize3(__m128 v) {
    __m128 s = _mm_set1_ps(sum3(_mm_mul_ps(v, v)));
    __m128 r = _mm_rsqrt_ss(s);
    __m128 isz = _mm_cmpeq_ss(s, _mm_setzero_ps());
    __m128 e = _mm_sub_ss(_mm_set_ss(F(kFloat_3_copy2)), _mm_mul_ss(_mm_mul_ss(s, r), r));
    __m128 h = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(F(kFloat_0p5_copy3)), r), e);
    __m128 f = _mm_andnot_ps(isz, h);
    return _mm_mul_ps(v, sh<0>(f));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ad4560(void* self, long long* context, hkbGeneratorOutput__Tracks** output, hkaPose* pose, const __m128* upVector, Struct_140ad4560_a6* gains) {
    (void)self;
    Struct_140ad4560_v9* footIkInfo = (Struct_140ad4560_v9*)((Struct_140ad4560_x50*)(((Struct_140ad4560_context*)(*context))->setup))->footIkInfo;
    Struct_140ad2300* unk88 = (Struct_140ad2300*)footIkInfo->legInfo;
    long long unk18 = unk88->unk18;
    if (!(0.0f < gains->tiltGain))
        return;
    hkbGeneratorOutput__Tracks* qo = *output;
    __m128 footDir = *(const __m128*)&footIkInfo->localUpAxis;
    __m128 worldRotation = *(const __m128*)&((Struct_140ad4560_qo*)((char*)qo + (short)(int16_t)qo->worldTransformOffset))->rotation[0];
    // note: argument order of the first rotation is (v13 applied on footDir) with the plain cross a x b
    __m128 w13 = sh<0xff>(worldRotation);
    __m128 c1 = _mm_sub_ps(_mm_mul_ps(sh<0xc9>(worldRotation), sh<0xd2>(footDir)), _mm_mul_ps(sh<0xd2>(worldRotation), sh<0xc9>(footDir)));
    __m128 d1 = _mm_set1_ps(sum3(_mm_mul_ps(worldRotation, footDir)));
    __m128 rotatedPartial = _mm_add_ps(_mm_mul_ps(c1, w13),
                                       _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w13, w13), V(kVec4_Neg0p5)), footDir),
                                                  _mm_mul_ps(d1, worldRotation)));
    __m128 rotatedUp = _mm_add_ps(rotatedPartial, rotatedPartial);
    __m128 upAxis = normalize3(rotatedUp);
    __m128 tiltRotation;
    unsigned m = (unsigned)_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(upAxis, *upVector), V(kMask_AllA_copy2)), V(kVec4_0p001))) & 7;
    if ((unsigned char)m == 7)
        return;
    hkQuaternionf_setShortestRotation(&tiltRotation, &upAxis, upVector);
    long long cnt = unk18;
    long long off = 0;
    for (; cnt > 0; --cnt, off += 0x60) {
        int idx = ((Struct_140ad4560_unk10*)((char*)unk88->legs + off))->boneIndex;
        Struct_140ad4560_xf* xf;
        if (((Struct_140ad4560_unk28_el*)pose->boneFlags)[idx].boneFlags & 2)
            xf = (Struct_140ad4560_xf*)hkaPose_calculateBoneModelSpace(pose, idx);
        else
            xf = (Struct_140ad4560_xf*)((Struct_140ad4560_unk18_el*)pose->modelSpacePose)[idx].transform;
        __m128 tiltValue = tiltRotation;
        __m128 pelvisRotation = *(const __m128*)&xf->rotation;
        __m128 pelvisScalar = sh<0xff>(pelvisRotation);
        qo = *output;
        __m128 reloadedWorldRotation = *(const __m128*)&((Struct_140ad4560_qo*)((char*)qo + (short)(int16_t)qo->worldTransformOffset))->rotation[0];
        __m128 worldScalar = sh<0xff>(reloadedWorldRotation);
        __m128 scaledPelvis = _mm_mul_ps(sh<0>(worldScalar), pelvisRotation);
        __m128 crossVector = _mm_sub_ps(_mm_mul_ps(sh<0xd2>(pelvisRotation), sh<0xc9>(reloadedWorldRotation)), _mm_mul_ps(sh<0xc9>(pelvisRotation), sh<0xd2>(reloadedWorldRotation)));
        __m128 vectorProducts = _mm_mul_ps(pelvisRotation, reloadedWorldRotation);
        __m128 vectorPartial = _mm_add_ps(crossVector, scaledPelvis);
        __m128 tiltSquares = _mm_mul_ps(tiltValue, tiltValue);
        __m128 vectorPart = _mm_add_ps(vectorPartial, _mm_mul_ps(sh<0>(pelvisScalar), reloadedWorldRotation));
        __m128 splatDot = _mm_set1_ps(sum3(vectorProducts));
        __m128 scalarPart = _mm_sub_ps(vectorProducts, splatDot);
        __m128 pelvisWorld = _mm_shuffle_ps(vectorPart, _mm_unpackhi_ps(vectorPart, scalarPart), 0xc4);
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sum3(tiltSquares))));
        if (len > F(kFloat_1p192093em7)) {
            __m128 tiltAxis = normalize3(tiltValue);
            if (_mm_movemask_ps(_mm_cmplt_ps(tiltValue, _mm_setzero_ps())) & 8)
                tiltAxis = _mm_xor_ps(tiltAxis, V(kMask_AllS));
            float wabs = _mm_cvtss_f32(sh<3>(tiltRotation));
            wabs = wabs < 0 ? -wabs : wabs;
            __m128 localAxis;
            {
                __m128 pelvisWorldScalar = sh<0xff>(pelvisWorld);
                __m128 cr = _mm_sub_ps(_mm_mul_ps(sh<0xd2>(pelvisWorld), sh<0xc9>(tiltAxis)), _mm_mul_ps(sh<0xc9>(pelvisWorld), sh<0xd2>(tiltAxis)));
                __m128 dd = _mm_set1_ps(sum3(_mm_mul_ps(pelvisWorld, tiltAxis)));
                localAxis = _mm_add_ps(_mm_mul_ps(cr, pelvisWorldScalar),
                                       _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(pelvisWorldScalar, pelvisWorldScalar), V(kVec4_Neg0p5)), tiltAxis),
                                                  _mm_mul_ps(dd, pelvisWorld)));
            }
            __m128 axis = _mm_add_ps(localAxis, localAxis);
            float ang;
            if (wabs < F(kFloat_1_copy10))
                ang = acosf_a98fa(wabs);
            else
                ang = (wabs > 0.0f) ? 0.0f : F(kFloat_3p141593);
            ang = ang * F(kFloat_2_copy2) * gains->tiltGain;
            __m128 hipRotation;
            hkQuaternion_setAxisAngle((float*)&hipRotation, &axis, ang);
            Struct_140ad4560_r* r = (Struct_140ad4560_r*)hkaPose_accessBoneLocalSpace(pose, idx);
            __m128 boneRotation = *(const __m128*)&r->rotation;
            __m128 hipScalar = sh<0xff>(hipRotation);
            __m128 boneScalar = sh<0xff>(boneRotation);
            __m128 rotationProducts = _mm_mul_ps(hipRotation, boneRotation);
            __m128 newVectorPart = _mm_add_ps(
                _mm_add_ps(_mm_sub_ps(_mm_mul_ps(sh<0xc9>(boneRotation), sh<0xd2>(hipRotation)), _mm_mul_ps(sh<0xd2>(boneRotation), sh<0xc9>(hipRotation))),
                           _mm_mul_ps(sh<0>(boneScalar), hipRotation)),
                _mm_mul_ps(sh<0>(hipScalar), boneRotation));
            __m128 newDot = _mm_set1_ps(sum3(rotationProducts));
            *(__m128*)&r->rotation = _mm_shuffle_ps(newVectorPart, _mm_unpackhi_ps(newVectorPart, _mm_sub_ps(rotationProducts, newDot)), 0xc4);
        }
    }
}
