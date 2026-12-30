// name: NiPSysColorModifier::Update  // src: LE_MAP (?Update@NiPSysColorModifier@@UAE_NMPAVNiPSysData@@PAVNiPoint3@@1PAVNiColorA@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140faa560: evaluates clamped particle life ratio across a color/value curve into an output XMFLOAT4 array
#include "types/NiPSysColorModifier.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140faa560_curve: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faa560_curve {
    unsigned char _pad_0[0x10];
    unsigned int type;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* keys;                        // 18  src: GUESS (low)
    unsigned int numKeys;                 // 20  src: GUESS (low)
    unsigned char loop;                // 24  src: GUESS (low)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140faa560_curve) == 0x28, "Struct_140faa560_curve layout");
}

// Opaque_140faa560_keys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140faa560_keys;

namespace {
// Struct_140faa560_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faa560_a3 {
    unsigned char _pad_0[0x7C];
    unsigned short count;  // 7C  src: GUESS (low)
    unsigned char _pad_7E[0x12];
    void* particleInfo;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faa560_a3) == 0x98, "Struct_140faa560_a3 layout");
}

namespace {
struct Vec4 {
    __m128 v;
};
}

extern "C" void* NiColorKey_GenInterp(void* out, float t, const char* keys, int count, unsigned int type, void* hint, unsigned char loop);

extern "C" bool sub_140faa560(
    NiPSysColorModifier* self,
    u64 a2,
    Struct_140faa560_a3* input /* src: GUESS (low) */,
    u64 a4,
    u64 a5,
    Vec4* outBuf) {
    (void)a2;
    (void)a4;
    (void)a5;

    Vec4* dst = outBuf;
    float* src = (float*)input->particleInfo;
    if (!dst) {
        return true;
    }

    Struct_140faa560_curve* curve = (Struct_140faa560_curve*)*(uintptr_t*)&self->colorData;
    uint16_t count = input->count;
    uint8_t loop = curve->loop;
    Opaque_140faa560_keys* keys = (Opaque_140faa560_keys*)curve->keys;
    uint32_t type = curve->type;
    uint32_t numKeys = curve->numKeys;

    for (uint16_t i = 0; i < count; ++i) {
        float ratio = src[3] / src[4];
        __m128 v = _mm_set_ss(ratio);
        v = _mm_max_ss(v, _mm_set_ss(self->loKeyTime));
        v = _mm_min_ss(v, _mm_set_ss(self->hiKeyTime));
        float clamped = _mm_cvtss_f32(v);

        uint32_t* hintPtr = (uint32_t*)&outBuf;
        *hintPtr = 0;

        Vec4 tmp;
        NiColorKey_GenInterp(&tmp, clamped, (const char*)keys, numKeys, type, hintPtr, loop);
        *dst = tmp;

        ++dst;
        src += 8;
    }

    return true;
}
