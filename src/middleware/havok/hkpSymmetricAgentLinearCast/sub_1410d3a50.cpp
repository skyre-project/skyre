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
    unsigned char normal[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d3a50_v5) == 0x18, "Struct_1410d3a50_v5 layout");
}

namespace {
// Struct_1410d3a50_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d3a50_base {
    unsigned char _pad_0[0x3020];
    unsigned char toiNormal[0x8];  // 3020  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d3a50_base) == 0x3028, "Struct_1410d3a50_base layout");
}

extern "C" char hkpHeightFieldAgent_processCollision(long long, uintptr_t*, long long, long long, void*);  // 1410d3b80
extern "C" char DAT_1418ea790[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1410d3a50(long long agent /* src: GUESS (medium) */, long long bodyB /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, long long collisionInput /* src: GUESS (medium) */, hkpProcessCollisionOutput* collisionOutput /* src: GUESS (medium) */) {
    Struct_1410d3a50* base = (Struct_1410d3a50*)collisionOutput;
    Struct_1410d3a50_v5* oldEnd = (Struct_1410d3a50_v5*)*(char**)base;
    float v6 = base->unk3030;
    char status = hkpHeightFieldAgent_processCollision(agent, (uintptr_t*)bodyA, bodyB, collisionInput, collisionOutput);
    if ((uintptr_t)oldEnd < *(uintptr_t*)base) {
        __m128* cursor = (__m128*)&oldEnd->normal;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(__m128*)kMask_SSS0);
            cursor += 3;
        } while ((uintptr_t)((char*)cursor - 0x10) < *(uintptr_t*)base);
    }
    if (v6 != base->unk3030) {
        *(__m128*)((Struct_1410d3a50_base*)base)->toiNormal = _mm_xor_ps(*(__m128*)((Struct_1410d3a50_base*)base)->toiNormal, *(__m128*)kMask_SSS0);
        unsigned char dimSwap = ((char*)base)[0x3048];
        status = ((char*)base)[0x3049];
        ((char*)base)[0x304a] = (0x10 * (((char*)base)[0x304a] & 0xF)) | ((unsigned char)((char*)base)[0x304a] >> 4);
        ((char*)base)[0x3049] = dimSwap;
        ((char*)base)[0x3048] = status;
        short firstWord = base->unk3040;
        long long swapIndex = (unsigned char)status - 1 + dimSwap;
        base->unk3040 = ((short*)(&base->unk3040))[swapIndex];
        ((short*)(&base->unk3040))[swapIndex] = firstWord;
        status = ((char*)base)[0x3048] & ((char*)base)[0x3049];
        if ((unsigned char)status == 2) {
            short pairWord = base->unk3042;
            status = base->unk3044;
            base->unk3042 = base->unk3044;
            base->unk3044 = pairWord;
        }
    }
    return status;
}
