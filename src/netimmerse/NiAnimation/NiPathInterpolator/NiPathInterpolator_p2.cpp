// NiPathInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPathInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPathInterpolator.cpp.
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/NiPosData.h"
#include <intrin.h>
#include "types/NiPathInterpolator.h"
#include "types/NiFloatData.h"
#include <windows.h>
#include <xmmintrin.h>
#include <math.h>
#include "types/MemoryManager.h"
#include "types/NiKeyBasedInterpolator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f65b70_DAT_1420cf258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f65b70_DAT_1420cf258 {
    unsigned char _pad_0[0x1C];
    float unk1C;  // 1C
};
static_assert(sizeof(Struct_140f65b70_DAT_1420cf258) == 0x20, "Struct_140f65b70_DAT_1420cf258 layout");
}

namespace {
// Struct_140f66f50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f66f50_this {
    unsigned char _pad_0[0x298];
    char* unk298;  // 298
};
static_assert(sizeof(Struct_140f66f50_this) == 0x2A0, "Struct_140f66f50_this layout");
}
extern "C" void NiKeyBasedInterpolator_CopyMembers();  // 140f6e5a0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" float DAT_141b5be28;
namespace {
// Struct_140f65ae0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f65ae0_out {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140f65ae0_out) == 0x10, "Struct_140f65ae0_out layout");
}
extern "C" char DAT_14331e070[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ced68[];
extern "C" char DAT_1420cf258[];
extern "C" float* NiPosKey_CoordinateFrame(float a1, long long a2, long long a3, int a4, float* a5, float* a6, float* a7,
                                           float* a8);
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float atanf_a9936(float x);  // 1415a9936
namespace {
struct Mat3 {
    float m[9];
};
}
extern "C" float crt_fmodf(float, float);  // 1415a988e
extern "C" char DAT_14331e190[];
typedef void (*TabFn)(float, char*, char*, void*);  // the time within the segment, both keys, the result
namespace {
// Struct_140f66f50_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f66f50_subObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140f66f50_subObj) == 0x18, "Struct_140f66f50_subObj layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a54380[];
extern "C" char DAT_14331ec90[];
extern "C" float DAT_1420cf2c0;
extern "C" float DAT_1420cf2c4;
struct MemoryManager;
extern "C" float DAT_1420cf2c8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)  // previous alloc tag, restored on exit
    TagScope(unsigned v /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140f64680  name: NiPathInterpolator::CopyMembers  // src: FO4_PDB (NiPathInterpolator::CopyMembers, name bridge: our GUESS name, sim 0.68, call graph consistent)
long long NiPathInterpolator::CopyMembers(NiPathInterpolator* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f64680);
    ((void (*)(NiPathInterpolator*, NiPathInterpolator*, long long))NiKeyBasedInterpolator_CopyMembers)(this, pkDest, kCloning);
    pkDest->flags = this->flags;

    char* obj = (char*)this->pathData;  // NiPosData, copied with a fresh ref  // this: GUESS (medium)
    if (obj) {
        NiPosData* newPos = (NiPosData*)((NiObject*)obj)->CreateClone((void*)kCloning);  // this: GUESS (low)
        NiPosData* cur = pkDest->pathData;  // this: GUESS (medium)
        if (cur != newPos) {
            if (newPos) _InterlockedIncrement((volatile long*)&newPos->_refCount);
            pkDest->pathData = newPos;
            if (cur && _InterlockedExchangeAdd((volatile long*)&cur->_refCount, -1) == 1)
                ((NiRefObject*)cur)->DeleteThis();
        }
    }

    obj = (char*)this->pctData;  // NiFloatData, copied with a fresh ref
    if (obj) {
        NiFloatData* newFloat = (NiFloatData*)((NiObject*)obj)->CreateClone((void*)kCloning);  // this: GUESS (low)
        NiFloatData* cur = pkDest->pctData;  // this: GUESS (medium)
        if (cur != newFloat) {
            if (newFloat) _InterlockedIncrement((volatile long*)&newFloat->_refCount);
            pkDest->pctData = newFloat;
            if (cur && _InterlockedExchangeAdd((volatile long*)&cur->_refCount, -1) == 1)
                ((NiRefObject*)cur)->DeleteThis();
        }
    }

    // Rebuild dst flags bit by bit from this flags.
    unsigned short d = pkDest->flags;  // this: GUESS (high)
    unsigned char s = *(unsigned char*)&this->flags;  // this: GUESS (high)
    d = (s & 4) ? (unsigned short)(d | 4) : (unsigned short)(d & 0xFFFB);
    pkDest->flags = d;
    d = (s & 8) ? (unsigned short)(d | 8) : (unsigned short)(d & 0xFFF7);
    pkDest->flags = d;
    pkDest->bankDir = this->bankDir;
    d = (s & 0x10) ? (unsigned short)(d | 0x10) : (unsigned short)(d & 0xFFEF);
    pkDest->flags = d;
    if (s & 0x10) {
        pkDest->RebuildArcLengthTable();
        d = pkDest->flags;
    }
    d = (s & 0x20) ? (unsigned short)(d | 0x20) : (unsigned short)(d & 0xFFDF);
    pkDest->flags = d;
    pkDest->maxBankAngle = this->maxBankAngle;
    pkDest->smoothing = this->smoothing;
    pkDest->followAxis = this->followAxis;
    d = (s & 0x40) ? (unsigned short)(d | 0x40) : (unsigned short)(d & 0xFFBF);
    pkDest->flags = d;
    d = (s & 2) ? (unsigned short)(d | 2) : (unsigned short)(d & 0xFFFD);
    pkDest->flags = d;

    if (this->pfPartialLength) {
        NiPosData* p = this->pathData;  // this: GUESS (medium)
        unsigned cnt = p ? p->numKeys : 0u;  // element count of the position data  // this: GUESS (medium)
        unsigned long long sz = (unsigned long long)cnt << 2;  // this: GUESS (medium)
        void* nb = (void*)crt_NiMalloc(sz);  // this: GUESS (medium)
        pkDest->pfPartialLength = nb;
        crt_memcpy(nb, this->pfPartialLength, sz);
    }

    unsigned res = *(unsigned*)&this->totalLength;  // this: GUESS (medium)
    *(unsigned*)&pkDest->totalLength = res;
    return res;
}

// sub_140f656c0  name: NiPathInterpolator::GetTotalPathLength  // src: FO4_PDB (?GetTotalPathLength@NiPathInterpolator@@QEBAMXZ, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 9.0)
// Recomputes the cached float-array tail value at self->unk40 (clamped/accumulated over the self->unk38 array), returning it.
float NiPathInterpolator::GetTotalPathLength() {
    SKD_FN(140f656c0);
    // Cached value still valid: return it without rebuilding the array.
    if (this->totalLength >= 0.0f)
        return this->totalLength;
    NiPosData* posData = this->pathData;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    unsigned keyCount;  // src: GUESS (high)
    if (posData)
        keyCount = posData->numKeys;
    else
        keyCount = 0;
    crt_NiFree((char*)this->pfPartialLength);
    unsigned* newArray = (unsigned*)crt_NiMalloc(4LL * keyCount);  // src: GUESS (high)
    unsigned lastIndex = keyCount - 1;  // src: GUESS (medium)
    this->pfPartialLength = newArray;
    *newArray = 0;
    if (keyCount != 1) {
        long long srcOff = 0;  // src: GUESS (medium)
        long long dstOff = 4;  // src: GUESS (medium)
        do {
            float sample = this->PathLength(i, i + 1, kFloat_1_copy10);  // src: GUESS (medium)
            char* arr = (char*)this->pfPartialLength;  // src: GUESS (medium)
            ++i;
            float accum = sample + *(float*)(arr + srcOff);  // src: GUESS (medium)
            srcOff += 4;
            *(float*)(arr + dstOff) = accum;
            dstOff += 4;
        } while (i < lastIndex);
    }
    float tail = ((float*)this->pfPartialLength)[lastIndex];  // src: GUESS (medium)
    this->totalLength = tail;
    return tail;  // src: GUESS (low)
}

// sub_140f65ae0  name: NiPathInterpolator::GenPathInterp  // src: FO4_PDB (?GenPathInterp@NiPathInterpolator@@AEAA?AVNiPoint3@@HHM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 9.6 above the next one)
void* NiPathInterpolator::GenPathInterp(void* out__p, int key0 /* src: GUESS (low) */, int key1 /* src: GUESS (low) */, float t /* src: GUESS (medium) */) {
    SKD_FN(140f65ae0);
    Struct_140f65ae0_out* out /* src: GUESS (medium) */ = (Struct_140f65ae0_out*)out__p;
    NiPosData* channelData = this->pathData;  // src: GUESS (low)
    char* base = 0;  // src: GUESS (low)
    int handlerIndex;  // src: GUESS (low)
    unsigned char stride;  // src: GUESS (low)
    if (channelData) {
        handlerIndex = channelData->type;
        stride = channelData->keySize;
        base = (char*)channelData->pkKeys;
    } else {
        handlerIndex = 0;
        stride = 0;
    }
    typedef void (*Fn)(float, char*, char*, char*);
    Fn f = (Fn)((void**)g_NiPathInterpolator_Update_data)[handlerIndex];  // src: GUESS (low)
    // out is zeroed before the handler fills it
    out->unk00 = 0;
    out->unk08 = 0;
    f(t, base + key0 * (unsigned int)stride, base + key1 * (unsigned int)stride, (char*)out);
    return out;  // src: GUESS (low)
}

// sub_140f65b70  name: NiPathInterpolator::CalcRefFrame  // src: LE_MAP (?CalcRefFrame@NiPathInterpolator@@IAEXIIMAAVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f65b70: NiPathInterpolator -- compute the path reference frame (rotation, NiMatrix3) at normalized time t
// between keys ui1/ui2. Path data at +0x28 {+0x10 numKeys, +0x18 keys, +0x20 keyType, +0x24 keySize}; flags byte +0x18
// (0x2 open/closed curve, 0x4 follow, 0x8 bank, 0x40 flip), +0x44 max bank angle, +0x48 smoothing, +0x4c follow axis
// (short), +0x50 max curvature, +0x54 bank direction (int). Writes the 9-float matrix to out and returns out.
// sub_140f6ffb0 = coordinate frame of a key pair (tangent, normal, binormal, curvature); sub_1402b6540 = Unitize;
// sub_1415a8050 = sincosf -> {sin, cos}; sub_1415a9936 = atanf.
float* NiPathInterpolator::CalcRefFrame(unsigned int keyIdx1 /* src: GUESS (medium) */, unsigned int keyIdx2 /* src: GUESS (medium) */, float t, float* out) {
    SKD_FN(140f65b70);
    Mat3 identity = *(const Mat3*)NiMatrix3_IDENTITY;  // src: GUESS (high) (copied from identity constant)
    float* M = identity.m;

    NiPosData* pathData = this->pathData;  // src: GUESS (high) (path data at +0x28)
    if (pathData) {
        unsigned int keySize = pathData->keySize;
        int keyType = pathData->type;  // src: GUESS (medium) (key type at +0x20)
        unsigned int numKeys = pathData->numKeys;
        char* keys = (char*)pathData->pkKeys;
        if (numKeys >= 2) {
            long long key2 = (long long)(keys + (unsigned int)(keySize * keyIdx2));  // src: GUESS (medium) (key address)
            long long key1 = (long long)(keys + (unsigned int)(keySize * keyIdx1));  // src: GUESS (medium) (key address)
            float T[3] = {0.0f, 0.0f, 0.0f};
            float N[3] = {0.0f, 0.0f, 0.0f};
            float B[3] = {0.0f, 0.0f, 0.0f};
            float curv;
            // matrix columns: col0 (m00,m10,m20), col1 (m01,m11,m21), col2 (m02,m12,m22)
            float m00, m10, m20, m01, m11, m21, m02, m12, m22;

            if (*(unsigned char*)&this->flags & 4) {
                NiPosKey_CoordinateFrame(t, key1, key2, keyType, T, N, B, &curv);
                float s = this->smoothing;  // src: GUESS (medium) (smoothing amount)
                float sT[3] = {0.0f, 0.0f, 0.0f};
                float N2[3] = {0.0f, 0.0f, 0.0f};
                float curv2;
                bool smoothed = false;
                if (fabsf(s) > 0.0001f) {
                    float oneMinusS = 1.0f - s;
                    if (t >= oneMinusS) {
                        unsigned int last = numKeys - 1;  // src: GUESS (high) (last key index)
                        if (!(*(unsigned char*)&this->flags & 2) && keyIdx2 == last)
                            keyIdx2 = 0;
                        if (keyIdx2 < last) {
                            float a0 = ((1.0f - t) + s) * (0.5f / s);  // src: GUESS (low) (blend weight)
                            float b0 = 1.0f - a0;  // src: GUESS (low) (blend weight)
                            NiPosKey_CoordinateFrame(oneMinusS, key1, key2, keyType, sT, N, B, &curv);
                            NiPosKey_CoordinateFrame(this->smoothing, (long long)(keys + (unsigned int)(keySize * keyIdx2)),
                                                     (long long)(keys + (unsigned int)((keyIdx2 + 1) * keySize)), keyType, sT, N2,
                                                     B, &curv2);
                            N[0] = N2[0] * b0 + N[0] * a0;
                            N[1] = N2[1] * b0 + N[1] * a0;
                            N[2] = N2[2] * b0 + N[2] * a0;
                            NiPoint3_Unitize(N);
                            curv = curv2 * b0 + a0 * curv;
                            smoothed = true;
                        }
                    } else if (!(t > s)) {
                        if (!(*(unsigned char*)&this->flags & 2) && keyIdx1 == 0)
                            keyIdx1 = numKeys - 1;
                        if (keyIdx1 >= 1) {
                            float a1 = (s - t) * (0.5f / s);  // src: GUESS (low) (blend weight)
                            float b1 = 1.0f - a1;  // src: GUESS (low) (blend weight)
                            NiPosKey_CoordinateFrame(s, key1, key2, keyType, sT, N, B, &curv);
                            NiPosKey_CoordinateFrame(1.0f - this->smoothing,
                                                     (long long)(keys + (unsigned int)((keyIdx1 - 1) * keySize)),
                                                     (long long)(keys + (unsigned int)(keySize * keyIdx1)), keyType, sT, N2, B,
                                                     &curv2);
                            N[0] = N2[0] * a1 + N[0] * b1;
                            N[1] = N2[1] * a1 + N[1] * b1;
                            N[2] = N2[2] * a1 + N[2] * b1;
                            NiPoint3_Unitize(N);
                            curv = curv2 * a1 + b1 * curv;
                            smoothed = true;
                        }
                    }
                }
                if (smoothed) {
                    B[0] = N[2] * T[1] - N[1] * T[2];
                    B[1] = N[0] * T[2] - N[2] * T[0];
                    B[2] = N[1] * T[0] - N[0] * T[1];
                }
                m00 = T[0];
                m10 = T[1];
                m20 = T[2];
                m01 = -N[0];
                m11 = -N[1];
                m21 = -N[2];
                m02 = -B[0];
                m12 = -B[1];
                m22 = -B[2];
            } else {
                NiPosKey_CoordinateFrame(t, key1, key2, keyType, T, N, B, &curv);
                const float* k = (const float*)g_BSCubeMapCamera_SetFace_float_6;
                float cx = T[2] * k[1] - T[1] * k[2];
                float cy = T[0] * k[2] - T[2] * k[0];
                float cz = T[1] * k[0] - T[0] * k[1];
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((cx * cx + cy * cy) + cz * cz)));
                float nx = 0.0f, ny = 0.0f, nz = 0.0f;
                if (len > 0.000001f) {
                    float inv = 1.0f / len;
                    nx = cx * inv;
                    ny = inv * cy;
                    nz = inv * cz;
                }
                m00 = T[0];
                m10 = T[1];
                m20 = T[2];
                m01 = nx;
                m11 = ny;
                m21 = nz;
                m02 = nz * T[1] - ny * T[2];
                m12 = nx * T[2] - nz * T[0];
                m22 = ny * T[0] - nx * T[1];
            }

            unsigned char flags = *(unsigned char*)&this->flags;
            if (flags & 0x40) {
                m00 = -m00;
                m10 = -m10;
                m20 = -m20;
                m01 = -m01;
                m11 = -m11;
                m21 = -m21;
            }
            short axis = this->followAxis;  // src: GUESS (medium) (follow axis index)
            if (axis == 1) {
                float c0 = m00, c1 = m10, c2 = m20;
                m00 = -m01;
                m10 = -m11;
                m20 = -m21;
                m01 = c0;
                m11 = c1;
                m21 = c2;
            } else if (axis == 2) {
                float c0 = m00, c1 = m10, c2 = m20;
                m00 = -m02;
                m10 = -m12;
                m20 = -m22;
                m02 = c0;
                m12 = c1;
                m22 = c2;
            }

            M[0] = m00;
            M[1] = m01;
            M[2] = m02;
            M[3] = m10;
            M[4] = m11;
            M[5] = m12;
            M[6] = m20;
            M[7] = m21;
            M[8] = m22;

            if (flags & 8) {
                float bank = (float)(int)this->bankDir * this->maxBankAngle;
                float maxC = this->maxCurvature;
                if (!(curv >= maxC))
                    bank = bank * (atanf_a9936(curv / maxC) * ((Struct_140f65b70_DAT_1420cf258*)g_NiBlendAccumTransformInterpolator_CalculateValue_float_3)->unk1C);
                __m128 sc = sincosf_a8050(bank);
                float sn = _mm_cvtss_f32(sc);
                float cs = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
                float om = 1.0f - cs;
                float x = T[0], y = T[1], z = T[2];
                float xzC = (x * z) * om;
                float xyC = (x * y) * om;
                float yzC = (z * y) * om;
                float sx = sn * x, sy = sn * y, sz = sn * z;
                float a = (x * x) * om + cs;
                float b = (y * y) * om + cs;
                float d = (z * z) * om + cs;
                float r = xzC - sy;
                float u = sy + xzC;
                float p = sz + xyC;
                float q = xyC - sz;
                float v = sx + yzC;
                float w = yzC - sx;
                M[0] = (m00 * a + m10 * p) + m20 * r;
                M[3] = (m10 * b + m00 * q) + m20 * v;
                M[6] = (m10 * w + m00 * u) + m20 * d;
                M[1] = (m01 * a + m11 * p) + m21 * r;
                M[4] = (m11 * b + m01 * q) + m21 * v;
                M[7] = (m11 * w + m01 * u) + m21 * d;
                M[2] = (m02 * a + m12 * p) + m22 * r;
                M[5] = (m12 * b + m02 * q) + m22 * v;
                M[8] = (m12 * w + m02 * u) + m22 * d;
            }
        }
    }
    *(Mat3*)out = identity;
    return out;
}

// sub_140f66680  name: NiPathInterpolator::GetPercentLoc  // src: LE_MAP (?GetPercentLoc@NiPathInterpolator@@IAEXMAAI0AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Table interpolation with Newton refinement over a 1D float curve; writes (idx, idx2, t) out-params, returns outT.
float* NiPathInterpolator::GetPercentLoc(float time /* src: GUESS (medium) */, unsigned int* outIdx /* src: GUESS (medium) */, unsigned int* outIdx2 /* src: GUESS (medium) */, float* outT /* src: GUESS (medium) */) {
    SKD_FN(140f66680);
    NiPosData* keyData;  // src: GUESS (medium)
    unsigned int resultIdx;  // src: GUESS (medium)
    float t;  // src: GUESS (medium)
    int keyCount;  // src: GUESS (medium)
    float frac;  // src: GUESS (medium)
    unsigned int hi;  // src: GUESS (medium)
    float scaled;  // src: GUESS (medium)
    unsigned int lo;  // src: GUESS (medium)
    float segStart;  // src: GUESS (medium)
    char* times;  // src: GUESS (medium)
    float keyTime;  // src: GUESS (medium)
    int i;  // src: GUESS (high)
    float err;  // src: GUESS (medium)
    NiPosData* cur;  // src: GUESS (medium)
    char* keyVals;  // src: GUESS (medium)
    int cbIndex;  // src: GUESS (medium)
    unsigned char stride;  // src: GUESS (medium)
    // ONE vec3 (retail rsp+0x20..0x2c): the key-type callback writes x, y, z through &vec -- as a u64 plus a separate
    // float its z store hit the saved register holding the caller's ((char*)this) (Riverwood exterior crash in sub_140f650e0)
    float vec[3];  // src: GUESS (medium)

    keyData = this->pathData;
    resultIdx = 0;
    t = time;
    if (keyData)
        keyCount = keyData->numKeys;
    else
        keyCount = 0;
    frac = 0.0f;
    if (time == 0.0f) {
        hi = 1;
    } else {
        if (time < 0.0f)
            t = crt_fmodf(time, 1.0f) + 1.0f;
        if (t == 1.0f) {
            hi = keyCount - 1;
            frac = 1.0f;
            resultIdx = keyCount - 2;
        } else {
            if (t > 1.0f)
                t = crt_fmodf(t, 1.0f);
            scaled = t * this->totalLength;
            lo = 0;
            hi = 1;
            segStart = 0.0f;
            if (keyCount != 1) {
                times = (char*)this->pfPartialLength;
                while (1) {
                    keyTime = ((float*)times)[(unsigned long long)hi];
                    if (scaled <= keyTime)
                        break;
                    ++lo;
                    ++hi;
                    if (lo >= (unsigned)(keyCount - 1))
                        goto LABEL_18;
                }
                segStart = scaled - ((float*)times)[(unsigned long long)lo];
                frac = segStart / (float)(keyTime - ((float*)times)[(unsigned long long)lo]);
            }
        LABEL_18:
            for (i = 0; i < 0x20; ++i) {
                err = this->PathLength(lo, hi, frac) - segStart;  // retail xmm3 = the current t (frac)
                if (fabsf(err) <= 0.0001f)
                    break;
                cur = this->pathData;
                keyVals = 0;
                if (cur) {
                    cbIndex = cur->type;
                    stride = cur->keySize;
                    keyVals = (char*)cur->pkKeys;
                } else {
                    cbIndex = 0;
                    stride = 0;
                }
                vec[0] = vec[1] = vec[2] = 0.0f;
                ((TabFn*)g_NiPathInterpolator_GetPercentLoc_pSampleFn)[cbIndex](
                    frac,
                    keyVals + (unsigned)lo * stride,
                    keyVals + (unsigned)hi * stride,
                    vec);
                {
                    float s = (vec[1] * vec[1] + vec[0] * vec[0]) + vec[2] * vec[2];
                    float r = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
                    frac = frac - (err / r);
                }
            }
            resultIdx = lo;
        }
    }
    *outIdx = resultIdx;
    *outIdx2 = hi;
    *outT = frac;
    return outT;  // src: GUESS (low)
}

// sub_140f66a40  name: NiPathInterpolator::GetTotalPathLength  // src: LE_MAP (?GetTotalPathLength@NiPathInterpolator@@QBEMXZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 3.2)
// sub_140f66a40: conditional prefix-sum rebuild of float array at a1+0x38, then clears flag bit 0 of a1+0x18.
void NiPathInterpolator::RebuildArcLengthTable() {
    SKD_FN(140f66a40);
    // flag byte at +0x18 (low byte of unk18) gates the rebuild
    if ((*(unsigned char*)&this->flags & 1) != 0) {
        float lastSum = this->totalLength;  // src: GUESS (low)
        if (lastSum < 0.0f) {
            NiPosData* keys = this->pathData;  // src: GUESS (medium)
            unsigned int i = 0;  // src: GUESS (medium)
            unsigned int keyCount;  // src: GUESS (high)
            if (keys)
                keyCount = keys->numKeys;
            else
                keyCount = 0;
            crt_NiFree((char*)this->pfPartialLength);
            char* newBuf = (char*)crt_NiMalloc(4LL * keyCount);  // src: GUESS (medium)
            unsigned int lastIndex = keyCount - 1;  // src: GUESS (medium)
            this->pfPartialLength = newBuf;
            *(unsigned int*)newBuf = 0;
            if (keyCount != 1) {
                unsigned long long readOff = 0;  // src: GUESS (low)
                unsigned long long writeOff = 4;  // src: GUESS (low)
                do {
                    float segment = this->PathLength(i, i + 1, kFloat_1_copy10);  // src: GUESS (low)
                    char* arr = (char*)this->pfPartialLength;  // src: GUESS (medium)
                    ++i;
                    float prefix = segment + *(float*)(arr + readOff);  // src: GUESS (low)
                    readOff += 4;
                    *(float*)(writeOff + arr) = prefix;
                    writeOff += 4;
                } while (i < lastIndex);
            }
            lastSum = ((float*)this->pfPartialLength)[lastIndex];
        }
        this->totalLength = lastSum;
        this->flags &= 0xFFFE;
    }
}

// sub_140f66b50  name: NiPathInterpolator::PathSpeed  // src: FO4_PDB (order: between 140f65a90 and 140f67050; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 119, here 140)
// sub_140f66b50: dispatch via DAT_14331e190[type] to fill a 3-float vector, return its length.
float NiPathInterpolator::PathSpeed(int firstKey /* src: GUESS (low) */, int secondKey /* src: GUESS (low) */, float time /* src: GUESS (high) */) {
    SKD_FN(140f66b50);
    // unk28 holds the run-time NiPosData; its layout is not in the shown headers, so it stays a raw pointer
    NiPosData* posData = this->pathData;  // src: GUESS (medium)
    long long base = 0;  // src: GUESS (medium)
    int typeIndex;  // src: GUESS (medium)
    unsigned char stride;  // src: GUESS (low)
    if (posData) {
        typeIndex = posData->type;
        stride = posData->keySize;
        base = (long long)posData->pkKeys;
    } else {
        typeIndex = 0;
        stride = 0;
    }
    float slope[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (high)
    ((void(__fastcall*)(float, long long, long long, float*))((void**)g_NiPathInterpolator_GetPercentLoc_pSampleFn)[typeIndex])(
        time,
        base + (unsigned int)stride * firstKey,
        base + (unsigned int)stride * secondKey,
        slope);
    float s = (slope[1] * slope[1] + slope[0] * slope[0]) + slope[2] * slope[2];
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
}

// sub_140f66f50  name: NiPathInterpolator::ReadUInt32FromStream  // src: GUESS (confidence: medium) (reads 4 bytes via stream fn ptr at +0x10 into outValue, accumulates byte count at +8)
// sub_140f66f50: call sub-object fn ptr at +0x10 (count 4, flag 1), accumulate result into +8, return/store out value
unsigned int NiPathInterpolator::ReadUInt32FromStream(unsigned int* outValue /* src: GUESS (medium) */) {
    SKD_FN(140f66f50);
    Struct_140f66f50_subObj* subObj = (Struct_140f66f50_subObj*)((Struct_140f66f50_this*)this)->unk298;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    subObj->unk08 += (((int (*)(void*, unsigned int*, int, int*, int))subObj->unk10))(subObj, &value, 4, &count, 1);
    *outValue = value;
    return value;  // src: GUESS (low)
}

// sub_140f66d10  name: NiPathInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x78 bytes via MemoryManager, sets vtable and default fields, returns the new instance)
// Allocates and constructs a NiPathInterpolator (0x78 bytes) under TLS alloc-tag scope 0x3f; null if allocation fails.
// static
NiPathInterpolator* NiPathInterpolator::Create() {
    SKD_FN(140f66d10);
    try {
        TagScope scope(0x3f);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPathInterpolator* inst = (NiPathInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium)
        if (inst) {
            inst->Construct_140f6e9c0();  // src: GUESS (low)
            (*(void**)inst) = NiPathInterpolator_vftable;
            inst->pathData = nullptr;
            inst->pctData = nullptr;
            _mm_storeu_ps((float*)&inst->rotation[0], _mm_loadu_ps((float*)g_NiQuaternion_2));
            inst->position.x = NiInterpolator_INVALID_POINT3;
            inst->position.y = g_NiBlendPoint3Interpolator_Update3_float;
            inst->position.z = g_NiBlendPoint3Interpolator_Update3_float_2;
            *(unsigned long long*)&inst->lastPathIdx = 0;  // src: GUESS (confidence: medium) (read off the code: member NiPathInterpolator)
            *(unsigned long long*)&inst->maxBankAngle = 0;
            inst->bankDir = 1;
            inst->followAxis = 0;
            *(unsigned int*)&inst->maxCurvature = 0;
            inst->pfPartialLength = nullptr;
            inst->totalLength = -1.0f;
            inst->flags = 3;
            inst->lastComputedTime = 0xFF7FFFFF;
        }
        return inst;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
