// NiColorKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorKey.h
#include "types/NiColorKey.h"
#include "types/NiStream.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_NiColorData_keys: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiColorData_keys {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];  // 04
};
}
extern "C" __int64 NiAnimationKey_LoadBinary(__int64 self, NiStream* a2);
extern "C" void NiColorA_LoadBinary_f31c0(__int64 self, NiStream* stream);
extern "C" void NiAnimationKey_SaveBinary(__int64 a1, __int64 a2);
extern "C" void NiColorA_SaveBinary_f32b0(__int64 self, __int64 niStream);
extern "C" unsigned char FloatEqualsByPtr(float* a, float* b);
namespace {
struct Out16 {
    __m128 v;
};
typedef void(__fastcall* InterpFn)(float t, const char* k0, const char* k1, __m128* out);
}
extern "C" InterpFn DAT_14331e0d0[];
namespace {
// Struct_140f6f310_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6f310_arr {
    float time;                        // 00  src: GUESS (medium)
    unsigned char color[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6f310_arr) == 0x8, "Struct_140f6f310_arr layout");
}
// Opaque_140f6f310_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6f310_out;
extern "C" void* NiColorKey_GenInterp(void* out, float key, const char* arr, int a4, unsigned int count, void* idx, unsigned char stride);
extern "C" char DAT_14331ece0[];

// sub_140f6f050  name: NiColorKey::LoadBinary  // src: FO4_PDB (?LoadBinary@NiColorKey@@IEAAXAEAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 7.4)
// sub_140f6f050: calls sub_140f601e0(a1,a2), then tail-calls sub_140ef31c0(a1+4,a2).
void NiColorKey::LoadBinary(NiStream* arg /* src: GUESS (low) */) {
    SKD_FN(140f6f050);
    __int64 self /* src: GUESS (low) */ = (__int64)this;
    NiAnimationKey_LoadBinary(self, arg);
    NiColorA_LoadBinary_f31c0(self + 4, arg);
}

// sub_140f6f0a0  name: NiColorKey::SaveBinary  // src: FO4_PDB (?SaveBinary@NiColorKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 7.4)
// sub_140f6f0a0: calls sub_140f60230(a1,a2), then tail-calls sub_140ef32b0(a2+4, a1).
// static
void NiColorKey::SaveBinary(__int64 self /* src: GUESS (low) */, __int64 owner /* src: GUESS (low) */) {
    SKD_FN(140f6f0a0);
    NiAnimationKey_SaveBinary(self, owner);
    NiColorA_SaveBinary_f32b0(owner + 4, self);
}

// sub_140f6f0e0  name: NiColorKey::Equal  // src: FO4_PDB (?Equal@NiColorKey@@KA_NAEBVNiAnimationKey@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
// static
bool NiColorKey::Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */) {
    SKD_FN(140f6f0e0);
    return FloatEqualsByPtr(lhs, rhs) && rhs[1] == lhs[1] && rhs[2] == lhs[2] && rhs[3] == lhs[3] && rhs[4] == lhs[4];
}

// sub_140f6f150  name: NiColorKey::GenInterp  // src: FO4_PDB (NiColorKey::GenInterp, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f6f150: keyframe search and interpolation dispatch
// static
void* NiColorKey::GenInterp(void* out__p, float time, const char* keys, int interpType, unsigned int numKeys, unsigned int* lastIdx, unsigned char stride) {
    SKD_FN(140f6f150);
    Out16* out = (Out16*)out__p;
    unsigned int negMaxBits = 0xFF7FFFFFu;
    if (numKeys == 1 || time == *(float*)&negMaxBits) {
        out->v = _mm_loadu_ps((const float*)&((Struct_NiColorData_keys*)keys)->unk04[0]);
        return out;
    }

    unsigned int s = stride;
    unsigned int idx = *lastIdx;
    float prevKeyTime = *(const float*)(keys + s * idx);
    float nextKeyTime = prevKeyTime;
    if (time < prevKeyTime) {
        prevKeyTime = *(const float*)keys;
        idx = 0;
    }

    unsigned int next = idx + 1;
    for (; next < numKeys; ++idx, ++next) {
        nextKeyTime = *(const float*)(keys + s * next);
        if (time <= nextKeyTime)
            break;
        prevKeyTime = nextKeyTime;
    }

    float f = 0.0f;
    unsigned int endIdx = (next < numKeys) ? next : (numKeys - 1);
    InterpFn fn = g_NiColorKey_GenInterp_data[interpType];
    if (nextKeyTime != prevKeyTime) {
        f = (time - prevKeyTime) / (nextKeyTime - prevKeyTime);
    }

    __m128 res = _mm_setzero_ps();
    fn(f, keys + s * idx, keys + s * endIdx, &res);
    *lastIdx = idx;
    out->v = res;
    return out;
}

// sub_140f6f310  name: NiColorKey::GenInterpDefault  // src: LE_MAP (?GenInterpDefault@NiColorKey@@KA?AVNiColorA@@MPAV1@W4KeyType@NiAnimationKey@@IE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6f310: float-keyed range lookup over 16-byte records; copies a 16-byte value to *a1 and returns a1.
// static
void* NiColorKey::GenInterpDefault(void* out__p, float key /* src: GUESS (high) */, void* arr__p, int ctx /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (medium) */) {
    SKD_FN(140f6f310);
    Opaque_140f6f310_out* out /* src: GUESS (high) */ = (Opaque_140f6f310_out*)out__p;
    Struct_140f6f310_arr* arr /* src: GUESS (medium) */ = (Struct_140f6f310_arr*)arr__p;
    if (count) {
        // Key below the first record: return the first record's value.
        if (key < arr->time) {
            _mm_storeu_si128((__m128i*)out, _mm_loadu_si128((__m128i*)&arr->color));
            return out;
        } else {
            unsigned lastOffset = stride * (count - 1);  // src: GUESS (medium)
            // Key at or past the last record: return the last record's value.
            if (key > *(float*)((char*)arr + lastOffset)) {
                _mm_storeu_si128((__m128i*)out, _mm_loadu_si128((__m128i*)((char*)arr + lastOffset + 4)));
                return out;
            } else {
                unsigned savedCount = count;  // src: GUESS (low)
                count = 0;
                NiColorKey_GenInterp(out, key, (char*)arr, ctx, savedCount, &count, stride);
                return out;
            }
        }
    } else {
        // Empty table: return the default value.
        _mm_storeu_si128((__m128i*)out, _mm_loadu_si128((__m128i*)g_NiColorKey_GenInterpDefault_vector));
        return out;
    }
}
