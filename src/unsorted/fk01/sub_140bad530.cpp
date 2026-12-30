// name: hkpConstraintUtils::loosenConstraintLimits  // src: LE_MAP (?loosenConstraintLimits@hkpConstraintUtils@@SA?AW4hkResult@@PAVhkpConstraintInstance@@@Z, matched by unique string "This type of constraint is not supported for loo...")
// sub_140bad530: hkpConstraintUtils::loosenConstraintLimits
#include "types/hkpConstraintInstance.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bad530_bytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bad530_bytes {
    unsigned char _pad_0[0x12F];
    unsigned char twistAxisIndex;               // 12F  src: GUESS (low)
    unsigned char refAxisIndex;               // 130  src: GUESS (low)
    unsigned char _pad_131[0x12];
    unsigned char coneAxisIndexA;               // 143  src: GUESS (low)
    unsigned char coneAxisIndexB;               // 144  src: GUESS (low)
    unsigned char _pad_145[0x12];
    unsigned char planeAxisIndexA;               // 157  src: GUESS (low)
    unsigned char planeAxisIndexB;               // 158  src: GUESS (low)
    unsigned char _pad_159[0x7];
};
static_assert(sizeof(Struct_140bad530_bytes) == 0x160, "Struct_140bad530_bytes layout");
}

extern "C" void* hkErrStream_ctor(void* self, void* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void* self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);  // 140aaf000
extern "C" void hkMatrix3_TransformVector(void* out, const void* xf, const void* vec);  // 140aa7140
extern "C" void* hkpConstraintAngle_CalcConeOrTwistAngle(const void* origin, const void* delta, const void* weights, const void* refs, void* outDir, void* outAngle);  // 140c25ab0

extern "C" void* DAT_14325a898;

namespace {

__forceinline float dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 y = _mm_shuffle_ps(m, m, 0x55);
    __m128 xy = _mm_add_ss(y, m);
    __m128 z = _mm_shuffle_ps(m, m, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);
    float res;
    _mm_store_ss(&res, xyz);
    return res;
}

__forceinline float safe_acos(float x) {
    if (fabsf(x) < 1.0f)
        return acosf(x);
    if (x <= 0.0f)
        return 3.1415927f;
    return 0.0f;
}

__forceinline float max_ss(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

__forceinline float min_ss(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140bad530(hkpConstraintInstance* sourceInstance /* src: GUESS (medium) */) {
    __m128* data = (__m128*)sourceInstance->data;
    const __m128* xfA = (const __m128*)((uint64_t)sourceInstance->entities[0] + 0x170);
    const __m128* xfB = (const __m128*)((uint64_t)sourceInstance->entities[1] + 0x170);

    int type = (*(int(__fastcall**)(void*))(*(uint64_t*)data + 0x58))(data);
    if (type != 2) {
        if (type != 7) {
            void* strObj[4];
            char buf[512];
            hkErrStream_ctor(strObj, buf, 0x200);
            hkOstream_write_char_const((char*)strObj, "This type of constraint is not supported for loosening.");
            void* err = hkSingleton_hkError_s_instance;
            (*(void(__fastcall**)(void*, int, uint32_t, const char*, const char*, int))(*(uint64_t*)err + 0x18))(
                err,
                1,
                0x7A501290u,
                buf,
                "Constraint\\Bilateral\\hkpConstraintUtils.cpp",
                0x223);
            hkOstream_dtor_aeed0(strObj);
            return 1;
        }

        const __m128* basisA = data + 3;
        const __m128* basisB = data + 7;
        const Struct_140bad530_bytes* bytes = (Struct_140bad530_bytes*)data;
        float* floats = (float*)data;

        __m128 transformedA, worldBasisB, twistAxisB, twistAxisA;

        hkMatrix3_TransformVector(&transformedA, xfA, &basisA[(const uint8_t)bytes->coneAxisIndexA]);
        hkMatrix3_TransformVector(&worldBasisB, xfB, &basisB[(const uint8_t)bytes->coneAxisIndexB]);
        float firstDot = dot3(transformedA, worldBasisB);
        float ang1 = safe_acos(firstDot);
        floats[0x14c / 4] = max_ss(ang1 + 0.0099999998f, floats[0x14c / 4]);

        hkMatrix3_TransformVector(&transformedA, xfA, &basisA[(const uint8_t)bytes->planeAxisIndexA]);
        hkMatrix3_TransformVector(&worldBasisB, xfB, &basisB[(const uint8_t)bytes->planeAxisIndexB]);
        float secondDot = dot3(transformedA, worldBasisB);
        float ang2 = safe_acos(secondDot);
        const float half_pi = 1.5707964f;
        if (ang2 <= half_pi) {
            floats[0x160 / 4] = max_ss((half_pi - ang2) + 0.0099999998f, floats[0x160 / 4]);
        } else {
            floats[0x15c / 4] = min_ss(-(ang2 - half_pi) - 0.0099999998f, floats[0x15c / 4]);
        }

        hkMatrix3_TransformVector(&transformedA, xfA, &basisA[(const uint8_t)bytes->twistAxisIndex]);
        hkMatrix3_TransformVector(&worldBasisB, xfB, &basisB[(const uint8_t)bytes->twistAxisIndex]);
        hkMatrix3_TransformVector(&twistAxisA, xfA, &basisA[(const uint8_t)bytes->refAxisIndex]);
        hkMatrix3_TransformVector(&twistAxisB, xfB, &basisB[(const uint8_t)bytes->refAxisIndex]);

        __m128 dummyAxis;
        float twistAng;
        hkpConstraintAngle_CalcConeOrTwistAngle(&transformedA, &worldBasisB, &twistAxisA, &twistAxisB, &dummyAxis, &twistAng);
        if (twistAng >= 0.0f) {
            floats[0x138 / 4] = max_ss(twistAng + 0.0099999998f, floats[0x138 / 4]);
        } else {
            floats[0x134 / 4] = min_ss(twistAng - 0.0099999998f, floats[0x134 / 4]);
        }
    } else {
        float* floats = (float*)data;
        __m128 transformedA, twistAxisB, twistAxisA;

        hkMatrix3_TransformVector(&twistAxisA, xfA, data + 4);
        hkMatrix3_TransformVector(&transformedA, xfB, data + 8);
        hkMatrix3_TransformVector(&twistAxisB, xfB, data + 9);

        int sign = -1;
        float dSin = dot3(twistAxisA, twistAxisB);
        float dCos = dot3(transformedA, twistAxisA);
        if (dSin >= 0.0f)
            sign = 1;

        float ang = (float)sign * safe_acos(dCos);
        if (ang >= 0.0f) {
            floats[0xec / 4] = max_ss(ang + 0.0099999998f, floats[0xec / 4]);
        } else {
            floats[0xe8 / 4] = min_ss(ang - 0.0099999998f, floats[0xe8 / 4]);
        }
    }

    return 0;
}
