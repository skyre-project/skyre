// name: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpBvTreeStreamAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::processCollision (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140c800e0: calls sub_140c7eed0, runs vec4 fixup loop over a5 array, conditionally rotates nibble/word fields.
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c800e0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c800e0_base {
    unsigned char _pad_0[0x3020];
    unsigned char toiNormal[0x10];        // 3020  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float toiTime;                      // 3030  src: GUESS (low)
    unsigned char _pad_3034[0xC];
    unsigned short firstVertex;             // 3040  src: GUESS (low)
    unsigned short secondVertex;             // 3042  src: GUESS (low)
    unsigned short thirdVertex;             // 3044  src: GUESS (low)
    unsigned char _pad_3046[0x2];
};
static_assert(sizeof(Struct_140c800e0_base) == 0x3048, "Struct_140c800e0_base layout");
}

extern "C" unsigned char hkpBvTreeStreamAgent_processCollision(void*, void*, void*, void*, void*);  // 140c7eed0
extern "C" char DAT_1418ea790[];

struct Opaque_140c800e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140c800e0(Opaque_140c800e0_a1* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpProcessCollisionInput* input, __m128* result) {
    Struct_140c800e0_base* base = (Struct_140c800e0_base*)result;
    __m128* firstPoint = *(__m128**)result;
    float unk3030 = base->toiTime;
    unsigned char r = hkpBvTreeStreamAgent_processCollision(self, bodyB, bodyA, input, result);
    if ((uintptr_t)firstPoint < (uintptr_t)*(__m128**)result) {
        __m128* cursor = firstPoint + 1;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(const __m128*)kMask_SSS0);
            cursor += 3;
        } while ((uintptr_t)(cursor - 1) < (uintptr_t)*(__m128**)result);
    }
    if (unk3030 != base->toiTime) {
        *(__m128*)base->toiNormal = _mm_xor_ps(*(__m128*)base->toiNormal, *(const __m128*)kMask_SSS0);
        unsigned char ch = ((unsigned char*)base)[0x3048];
        unsigned char savedCount = ((unsigned char*)base)[0x3049];
        unsigned char c = ((unsigned char*)base)[0x304a];
        ((unsigned char*)base)[0x304a] = ((c & 0xF) << 4) | (c >> 4);
        ((unsigned char*)base)[0x3049] = ch;
        ((unsigned char*)base)[0x3048] = savedCount;
        unsigned short w = base->firstVertex;
        int idx = (int)ch + (int)savedCount - 1;
        base->firstVertex = ((unsigned short*)(&base->firstVertex))[idx];
        ((unsigned short*)(&base->firstVertex))[idx] = w;
        r = ((unsigned char*)base)[0x3048] & ((unsigned char*)base)[0x3049];
        if (r == 2) {
            unsigned short w1 = base->secondVertex;
            unsigned short w2 = base->thirdVertex;
            base->secondVertex = w2;
            base->thirdVertex = w1;
            r = w2;
        }
    }
    return r;
}
