// NiBlendInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendInterpolator.h
#include "types/NiInterpolator.h"
#include "types/NiNode.h"
#include "types/NiBlendInterpolator.h"
#include <math.h>
#include <float.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f68010_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f68010_DAT_14331c458 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f68010_DAT_14331c458) == 0xC, "Struct_140f68010_DAT_14331c458 layout");
}

namespace {
// Struct_140f68010_DAT_14331d790: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f68010_DAT_14331d790 {
    float w;                        // 00  src: GUESS (low)
    float x;                        // 04  src: GUESS (low)
    float y;                        // 08  src: GUESS (low)
    float z;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140f68010_DAT_14331d790) == 0x10, "Struct_140f68010_DAT_14331d790 layout");
}

namespace {
// Struct_140f68010_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f68010_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f68010_unk00) == 0x130, "Struct_140f68010_unk00 layout");
}

namespace {
// Struct_140f68010_interp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f68010_interp {
    Struct_140f68010_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140f68010_interp) == 0x8, "Struct_140f68010_interp layout");
}

namespace {
// Struct_140f68010_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f68010_rec {
    Struct_140f68010_interp* interp;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    float weight;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    float time;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f68010_rec) == 0x20, "Struct_140f68010_rec layout");
}
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331d790[];
extern "C" char DAT_14331dde8[];
extern "C" __m128* NiQuaternion_Conjugate(__m128* in, __m128* tmp);  // 140ef8b10
namespace {
const float INVALID = -FLT_MAX;
typedef bool (*BlendFn)(void* self, float time, void* target, float* out);
}

// sub_140f68010  name: NiBlendTransformInterpolator::BlendValues  // src: LE_MAP (?BlendValues@NiBlendTransformInterpolator@@IAE_NMPAVNiObjectNET@@AAVNiQuatTransform@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f68010: NiBlendInterpolator::BlendValues(time, target, NiQuatTransform* out) -- weighted blend of the
// active interpolator entries (0x20-byte records at +0x20, count u8 at +0x19, flags +0x18: bit0 = per-entry time at
// rec+0x18; weight = rec+0xc). Each entry's vslot 0x128 fills a NiQuatTransform {t[3], q[4], s} (INVALID = -FLT_MAX);
// translation / rotation (hemisphere-flipped via sub_140ef8b10, then normalised) / scale are accumulated by weight.
// rdx is not set by retail at the virtual call (the float time takes its slot); target is passed in r8, out in r9.
bool NiBlendInterpolator::BlendValues(float time /* src: GUESS (medium) */, NiNode* target /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140f68010);
    char translationSeen = 0;  // src: GUESS (medium)
    bool scaleSeen = false;  // src: GUESS (medium)
    char rotationSeen = 0;  // src: GUESS (medium)
    bool first = true;
    float wScale = 1.0f;  // v16
    float wTrans = 1.0f;  // v17
    float scaleSum = 0.0f;
    float tx = ((Struct_140f68010_DAT_14331c458*)NiPoint3_ZERO)->x;
    float ty = ((Struct_140f68010_DAT_14331c458*)NiPoint3_ZERO)->y;
    float tz = ((Struct_140f68010_DAT_14331c458*)NiPoint3_ZERO)->z;
    float accumQuatA = ((Struct_140f68010_DAT_14331d790*)g_MapCamera_Init_float)->w;
    float accumQuatB = ((Struct_140f68010_DAT_14331d790*)g_MapCamera_Init_float)->x;
    float accumQuatC = ((Struct_140f68010_DAT_14331d790*)g_MapCamera_Init_float)->y;
    float accumQuatD = ((Struct_140f68010_DAT_14331d790*)g_MapCamera_Init_float)->z;

    unsigned char count = this->arraySize;
    if (count) {
        unsigned char i = 0;
        do {
            char* base = (char*)this->interpArray;
            Struct_140f68010_rec* rec = &((Struct_140f68010_rec*)base)[i];
            Struct_140f68010_interp* interp = rec->interp;
            if (interp) {
                float w = rec->weight;
                if (w > 0.0f) {
                    float t = time;
                    if (this->flags & 1)
                        t = rec->time;
                    if (t == INVALID) {
                        wTrans -= w;
                        wScale -= w;
                    } else {
                        float o[8];
                        o[0] = INVALID;
                        o[1] = INVALID;
                        o[2] = INVALID;
                        *(__m128*)&o[3] = _mm_loadu_ps((const float*)g_NiQuaternion);
                        o[7] = INVALID;
                        bool ok = ((NiInterpolator*)interp)->Update1(t, (NiObjectNET*)target, (void*)o);  // class: RECORDED (receiver seen in the original game)
                        if (!ok) {
                            wTrans -= rec->weight;
                            wScale -= rec->weight;
                        } else {
                            w = rec->weight;
                            if (o[0] == INVALID) {
                                wTrans -= w;
                            } else {
                                translationSeen = 1;
                                tx += o[0] * w;
                                tz += o[2] * w;
                                ty += o[1] * w;
                            }
                            if (o[4] != INVALID) {
                                float a = o[3], b = o[4], c = o[5], d = o[6];
                                if (first) {
                                    first = false;
                                } else if (a * accumQuatA + b * accumQuatB + c * accumQuatC + d * accumQuatD < 0.0f) {
                                    __m128 in = _mm_loadu_ps(&o[3]);
                                    __m128 tmp;
                                    __m128 r = *NiQuaternion_Conjugate(&in, &tmp);
                                    w = rec->weight;
                                    float tq[4];
                                    _mm_storeu_ps(tq, r);
                                    a = tq[0];
                                    b = tq[1];
                                    c = tq[2];
                                    d = tq[3];
                                }
                                rotationSeen = 1;
                                accumQuatC += c * w;
                                accumQuatD += d * w;
                                accumQuatA += a * w;
                                accumQuatB += b * w;
                            }
                            if (o[7] == INVALID) {
                                wScale -= w;
                            } else {
                                scaleSeen = true;
                                scaleSum += o[7] * w;
                            }
                        }
                    }
                }
            }
            ++i;
        } while (i < this->arraySize);
    }

    out[0] = INVALID;
    out[4] = INVALID;
    out[7] = INVALID;
    float result = INVALID;  // src: GUESS (medium)
    if (translationSeen || rotationSeen || scaleSeen) {
        char scaleOk = 0;
        char transOk = 0;
        if ((double)wScale >= 0.0001)
            scaleOk = scaleSeen;
        if (fabsf(wTrans) > 0.0001f)
            transOk = translationSeen;
        if (transOk) {
            float inv = 1.0f / wTrans;
            out[0] = tx * inv;
            out[1] = ty * inv;
            out[2] = tz * inv;
            result = out[7];
        }
        if (rotationSeen) {
            float inv = 1.0f / sqrtf(accumQuatA * accumQuatA + accumQuatB * accumQuatB + accumQuatC * accumQuatC + accumQuatD * accumQuatD);
            out[3] = accumQuatA * inv;
            out[4] = accumQuatB * inv;
            out[5] = accumQuatC * inv;
            out[6] = accumQuatD * inv;
        }
        if (scaleOk) {
            result = scaleSum / wScale;
            out[7] = result;
        }
    }
    return result != INVALID || out[4] != INVALID || out[0] != INVALID;
}
