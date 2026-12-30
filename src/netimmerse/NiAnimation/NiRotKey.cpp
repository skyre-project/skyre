// NiRotKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiRotKey.h
#include "types/NiRotKey.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/Struct_140f60230.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f6f670_records: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140f6f670_records {
    unsigned char _pad_0[0x4];
    float w;                        // 04  src: GUESS (medium)
    float x;                        // 08  src: GUESS (medium)
    float y;                        // 0C  src: GUESS (medium)
    float z;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_NiTransformData_rotKeys: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiTransformData_rotKeys {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];  // 04
};
}
namespace {
}
extern "C" void NiAnimationKey_LoadBinary(void* self, NiStream* a2);
extern "C" long long NiQuaternion_LoadBinary(void* self, NiStream* stream);
struct NiStream;
extern "C" int NiAnimationKey_SaveBinary(void* evaluator /* src: GUESS (low) */, void* base /* src: GUESS (low) */);
extern "C" int NiQuaternion_SaveBinary(void* quat /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (low) */);
// Opaque_140f6f5c0_arg0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6f5c0_arg0;
// Opaque_140f6f5c0_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6f5c0_arg1;
// Opaque_140f6f5c0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6f5c0_arg2;
extern "C" char* NiQuaternion_ctor_f8a30(void* buf /* src: GUESS (low) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, float z /* src: GUESS (medium) */, float w /* src: GUESS (medium) */);
namespace {
// Struct_140f6f670_clamp_unit_rec: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140f6f670_clamp_unit_rec {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140f6f670_clamp_unit_rec) == 0x8, "Struct_140f6f670_clamp_unit_rec layout");
}
namespace {
// Struct_140f6f670_recNext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6f670_recNext {
    unsigned char _pad_0[0x4];
    float w;                        // 04  src: GUESS (medium)
    float x;                        // 08  src: GUESS (medium)
    float y;                        // 0C  src: GUESS (medium)
    float z;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140f6f670_recNext) == 0x18, "Struct_140f6f670_recNext layout");
}
extern "C" float* NiQuaternion_Conjugate(const void* p, void* out);
// 140ef8b10
namespace {
__forceinline void clamp_unit(char* recArg /* src: GUESS (medium) */) {
    Struct_140f6f670_clamp_unit_rec* rec = (Struct_140f6f670_clamp_unit_rec*)recArg;
    float comp = *(float*)&rec->unk04;  // src: GUESS (medium)
    if (comp >= -1.0f) {
        if (comp > 1.0f)
            rec->unk04 = 0x3F800000u;
    } else {
        rec->unk04 = 0xBF800000u;
    }
}
}
typedef void (*InterpFn)(float t, const char* k0, const char* k1, __m128* out);
extern "C" char DAT_14331e040[];
namespace {
// Struct_140f6fa90_keys: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6fa90_keys {
    float time;                        // 00  src: GUESS (medium)
    float rotation;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6fa90_keys) == 0x8, "Struct_140f6fa90_keys layout");
}
// Opaque_140f6fa90_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6fa90_out;
extern "C" void* NiRotKey_GenInterp(void* out, float x, const char* p, int a4, unsigned int v, void* ref, unsigned char a6);
extern "C" char DAT_14331ed00[];
extern "C" bool FloatEqualsByPtr(float* a1 /* src: GUESS (low) */, float* a2 /* src: GUESS (low) */);

// sub_140f6f530  name: NiRotKey::LoadBinary  // src: FO4_PDB (?LoadBinary@NiRotKey@@IEAAXAEAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 7.4)
// Calls sub_140f601e0(this,a2), then tail-calls sub_140ef9490(this+4,a2).
long long NiRotKey::LoadBinary(BSStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f6f530);
    NiRotKey* self /* src: GUESS (medium) */ = this;
    NiAnimationKey_LoadBinary(self, stream);
    return NiQuaternion_LoadBinary(self->quat, stream);
}

// sub_140f6f580  name: NiRotKey::SaveBinary  // src: LE_MAP (?SaveBinary@NiRotKey@@KAXAAVNiStream@@PAVNiAnimationKey@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6f580: calls sub_140f60230(a1,a2), then tail-calls sub_140ef9580(a2+4,a1).
// static
void NiRotKey::SaveBinary(Struct_140f60230* ctx /* src: GUESS (low) */, long long base /* src: GUESS (low) */) {
    SKD_FN(140f6f580);
    NiAnimationKey_SaveBinary(ctx, (void*)base);
    NiQuaternion_SaveBinary((float*)(base + 4), (NiStream*)ctx);  // float at +4 of base is passed on
}

// sub_140f6f5c0  name: NiRotKey::Interpolate  // src: FO4_PDB (order: between 140f6f580 and 140f6f860; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 51)
// sub_140f6f5c0: calls sub_140ef8a30 with a stack temp (1,0,0,0), copies the 16-byte result to a4, returns it.
// static
void* NiRotKey::Interpolate(void* arg0__p, void* arg1__p, void* arg2__p, void* out /* src: GUESS (medium) */) {
    SKD_FN(140f6f5c0);
    Opaque_140f6f5c0_arg0* arg0 /* src: GUESS (low) unused */ = (Opaque_140f6f5c0_arg0*)arg0__p;
    Opaque_140f6f5c0_arg1* arg1 /* src: GUESS (low) unused */ = (Opaque_140f6f5c0_arg1*)arg1__p;
    Opaque_140f6f5c0_arg2* arg2 /* src: GUESS (low) unused */ = (Opaque_140f6f5c0_arg2*)arg2__p;
    char tmp[24];  // src: GUESS (low) scratch buffer passed to sub_140ef8a30
    char* vec = NiQuaternion_ctor_f8a30(tmp, 1.0f, 0.0f, 0.0f, 0.0f);  // src: GUESS (medium) 16-byte vector result
    *(__m128i*)out = *(__m128i*)vec;
    return vec;  // src: GUESS (low)
}

// sub_140f6f670  name: NiRotKey::FillDerivedVals  // src: LE_MAP (?FillDerivedVals@NiRotKey@@KAXPAVNiAnimationKey@@IE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Records of a3 bytes stride, each with a 4-float quaternion-like vector at +4: flip the sign of record i+1
// when its dot with record i is negative, then clamp the first component (+4) of every record to [-1,1].
// static
void NiRotKey::FillDerivedVals(char* records /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */, unsigned char stride /* src: GUESS (high) */) {
    SKD_FN(140f6f670);
    unsigned i = 0;  // src: GUESS (medium)
    unsigned last = count - 1;  // src: GUESS (medium)
    int strideInt = stride;  // src: GUESS (medium)
    unsigned cur = 0;  // src: GUESS (medium)
    if (count != 1) {
        unsigned next;  // src: GUESS (medium)
        do {
            next = cur + 1;
            unsigned offCur = cur * strideInt;  // src: GUESS (medium)
            Struct_140f6f670_recNext* recNext = (Struct_140f6f670_recNext*)(records + (unsigned)(next * strideInt));  // src: GUESS (medium)
            float dot = recNext->x * ((Struct_140f6f670_records*)((char*)records + offCur))->x  // src: GUESS (low)
                        + recNext->w * ((Struct_140f6f670_records*)((char*)records + offCur))->w;  // src: GUESS (medium)
            dot = dot + recNext->y * ((Struct_140f6f670_records*)((char*)records + offCur))->y;
            dot = dot + recNext->z * ((Struct_140f6f670_records*)((char*)records + offCur))->z;
            if (dot < 0.0f) {
                __m128 tmp;  // src: GUESS (low)
                __m128 r = _mm_loadu_ps(NiQuaternion_Conjugate(&recNext->w, &tmp));  // src: GUESS (low)
                _mm_storeu_ps(&recNext->w, r);
            }
            cur = next;
        } while (next < last);
    }
    if (count >= 4) {
        unsigned j = 2;  // src: GUESS (medium)
        do {
            clamp_unit(records + (unsigned)(i * strideInt));
            clamp_unit(records + (unsigned)(strideInt * (j - 1)));
            clamp_unit(records + (unsigned)(j * strideInt));
            clamp_unit(records + (unsigned)(strideInt * (j + 1)));
            i += 4;
            j += 4;
        } while (i < count - 3);
    }
    for (; i < count; ++i)
        clamp_unit(records + (unsigned)(i * strideInt));
}

// sub_140f6f860  name: NiRotKey::GenInterp  // src: FO4_PDB (NiRotKey::GenInterp, grow rv6 G1)
// sub_140f6f860: keyframe time lookup + interpolation (stride-addressed key array, cached last index, per-type interp fn).
// static
void* NiRotKey::GenInterp(void* out__p, float t /* src: GUESS (medium) sample time */, const char* keys /* src: GUESS (low) stride-addressed key array */, int type /* src: GUESS (medium) interpolation type index */, unsigned count /* src: GUESS (medium) number of keys */, int* lastIdx /* src: GUESS (medium) cached last key index */, unsigned char stride /* src: GUESS (medium) bytes per key */) {
    SKD_FN(140f6f860);
    __m128* out /* src: GUESS (high) output vector */ = (__m128*)out__p;
    InterpFn* interpFns = (InterpFn*)(NiAnimationKey_ms_interps + 0x60);  // src: GUESS (medium) per-type interpolator table
    if (count == 1 || t == -3.4028234663852886e+38f) {
        if (type != 4) {
            *out = _mm_loadu_ps((const float*)&((Struct_NiTransformData_rotKeys*)keys)->unk04[0]);
            return out;
        }
        goto direct;
    }
    if (type == 4) {
    direct:
        __m128 result;  // src: GUESS (medium) interpolated output
        interpFns[type](t, keys, 0, &result);
        *out = result;
        return out;
    }

    // Start the search from the cached last key when it is still before t.
    float prevTime = *(const float*)(keys + (unsigned)stride * (unsigned)*lastIdx);  // src: GUESS (medium)
    unsigned keyIdx = 0;  // src: GUESS (medium)
    if (prevTime <= t)
        keyIdx = *lastIdx;
    else
        prevTime = *(const float*)keys;
    float curTime = 0.0f;  // src: GUESS (medium)
    unsigned nextIdx = keyIdx + 1;  // src: GUESS (medium)
    while (nextIdx < count) {
        curTime = *(const float*)(keys + nextIdx * (unsigned)stride);
        if (t <= curTime)
            break;
        prevTime = curTime;
        ++keyIdx;
        ++nextIdx;
    }
    unsigned endKey = count - 1;  // src: GUESS (low)
    if (nextIdx < count)
        endKey = nextIdx;
    float blend = 1.0f;  // src: GUESS (medium) interpolation factor between keys
    if (curTime != prevTime)
        blend = (t - prevTime) / (curTime - prevTime);
    __m128 result;  // src: GUESS (medium) interpolated output
    interpFns[type](blend, keys + (unsigned)stride * keyIdx, keys + (unsigned)stride * endKey, &result);
    *lastIdx = keyIdx;
    *out = result;
    return out;
}

// sub_140f6fa90  name: NiRotKey::GenInterpDefault  // src: LE_MAP (?GenInterpDefault@NiRotKey@@KA?AVNiQuaternion@@MPAV1@W4KeyType@NiAnimationKey@@IE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6fa90: clamped float-key lookup returning a 16-byte record into a1 (calls sub_140f6f860 for interior search).
// static
void* NiRotKey::GenInterpDefault(void* out__p, float x /* src: GUESS (medium) */, void* keys__p, int unk4 /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (medium) */) {
    SKD_FN(140f6fa90);
    Opaque_140f6fa90_out* out /* src: GUESS (medium) */ = (Opaque_140f6fa90_out*)out__p;
    Struct_140f6fa90_keys* keys /* src: GUESS (medium) */ = (Struct_140f6fa90_keys*)keys__p;
    if (count) {
        // Clamp to the first key: copy its 16-byte record.
        if (x < keys->time) {
            _mm_storeu_ps((float*)out, _mm_loadu_ps(&keys->rotation));
            return out;
        }
        unsigned lastOffset = stride * (count - 1);  // src: GUESS (medium)
        // Clamp to the last key.
        if (x > *(float*)((char*)keys + lastOffset)) {
            _mm_storeu_ps((float*)out, _mm_loadu_ps((float*)((char*)keys + lastOffset + 4)));
            return out;
        }
        unsigned savedCount = count;  // src: GUESS (low)
        count = 0;
        // Interior: sub_140f6f860 (EvaluateKeyframeValue) does the search.
        NiRotKey_GenInterp(out, x, (const char*)keys, unk4, savedCount, &count, stride);
        return out;
    } else {
        _mm_storeu_ps((float*)out, _mm_loadu_ps((float*)g_NiRotKey_GenInterpDefault_vector));
        return out;
    }
}

// sub_140f6f600  name: NiRotKey::Equal  // src: FO4_PDB (order: between 140f6f580 and 140f6f860; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 109, here 95)
// sub_140f6f600: returns true if sub_140f602b0(a1,a2) holds and float fields [1..4] of a1 and a2 are equal.
// static
bool NiRotKey::Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */) {
    SKD_FN(140f6f600);
    // Element 0 is only checked by sub_140f602b0; the rest are compared here.
    return FloatEqualsByPtr(lhs, rhs) && rhs[1] == lhs[1] && rhs[2] == lhs[2] && rhs[3] == lhs[3] && rhs[4] == lhs[4];
}
