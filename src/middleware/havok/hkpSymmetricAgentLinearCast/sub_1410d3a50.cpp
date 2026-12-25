// name: hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpHeightFieldAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::processCollision (src: FNV_XBOX_PDB))
// sub_1410d3a50: per-frame update of a 0x3050-byte state block (vector loop + flag-gated field rotate).
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpCdBody.h"
#include "types/Struct_1410d3a50.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d3a50_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d3a50_v5 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d3a50_v5) == 0x18, "Struct_1410d3a50_v5 layout");
}

namespace {
// Struct_1410d3a50_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d3a50_base {
    unsigned char _pad_0[0x3020];
    unsigned char unk3020[0x8];  // 3020  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d3a50_base) == 0x3028, "Struct_1410d3a50_base layout");
}

extern "C" char hkpHeightFieldAgent_processCollision(long long, uintptr_t*, long long, long long, void*);  // 1410d3b80
extern "C" char DAT_1418ea790[];

extern "C" char sub_1410d3a50(long long a1, long long a2, hkpCdBody* a3, long long a4, hkpProcessCollisionOutput* a5) {
    Struct_1410d3a50* base = (Struct_1410d3a50*)a5;
    Struct_1410d3a50_v5* v5 = (Struct_1410d3a50_v5*)*(char**)base;
    float v6 = base->unk3030;
    char v7 = hkpHeightFieldAgent_processCollision(a1, (uintptr_t*)a3, a2, a4, a5);
    if ((uintptr_t)v5 < *(uintptr_t*)base) {
        __m128* v8 = (__m128*)&v5->unk10;
        do {
            v8[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*v8, *v8, 0xFF), *v8), v8[-1]);
            *v8 = _mm_xor_ps(*v8, *(__m128*)kMask_SSS0);
            v8 += 3;
        } while ((uintptr_t)((char*)v8 - 0x10) < *(uintptr_t*)base);
    }
    if (v6 != base->unk3030) {
        *(__m128*)((Struct_1410d3a50_base*)base)->unk3020 = _mm_xor_ps(*(__m128*)((Struct_1410d3a50_base*)base)->unk3020, *(__m128*)kMask_SSS0);
        unsigned char v9 = ((char*)base)[0x3048];
        v7 = ((char*)base)[0x3049];
        ((char*)base)[0x304a] = (0x10 * (((char*)base)[0x304a] & 0xF)) | ((unsigned char)((char*)base)[0x304a] >> 4);
        ((char*)base)[0x3049] = v9;
        ((char*)base)[0x3048] = v7;
        short v10 = base->unk3040;
        long long v11 = (unsigned char)v7 - 1 + v9;
        base->unk3040 = ((short*)(&base->unk3040))[v11];
        ((short*)(&base->unk3040))[v11] = v10;
        v7 = ((char*)base)[0x3048] & ((char*)base)[0x3049];
        if ((unsigned char)v7 == 2) {
            short v12 = base->unk3042;
            v7 = base->unk3044;
            base->unk3042 = base->unk3044;
            base->unk3044 = v12;
        }
    }
    return v7;
}
