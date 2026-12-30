// name: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::processCollision  // src: FNV_XBOX_PDB (vtable slot 0x6 of hkpSymmetricAgentLinearCast<hkpBvTreeAgent>, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c7ea20: post-call vector fixup pass over a5 block, float-triggered byte/word table rotate
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7ea20_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7ea20_c {
    unsigned char _pad_0[0x3040];
    unsigned char vertices[0x8];  // 3040  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7ea20_c) == 0x3048, "Struct_140c7ea20_c layout");
}

extern "C" void hkpBvTreeAgent_processCollision(void*, void*, void*, void*, void*);  // 140c7c7f0: hkpBvTreeAgent::processCollision
extern "C" char DAT_1418ea790[];

namespace {
struct Ctx {
    unsigned long long p;  // 0x0000
    char pad0[0x3020 - 8];
    __m128 m;                           // 0x3020
    float f;                            // 0x3030
    char pad1[0x3040 - 0x3034];
    unsigned short w[3];  // 0x3040, 0x3042, 0x3044
    char pad2[0x3048 - 0x3046];
    unsigned char b48;                  // 0x3048
    unsigned char b49;                  // 0x3049
    unsigned char b4a;                  // 0x304a
};
}

extern "C" void sub_140c7ea20(__m128* self, hkpCdBody* bodyA /* src: GUESS (medium) */, __m128** bodyB /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */, __m128* result /* src: GUESS (medium) */) {
    Ctx* c = (Ctx*)result;
    __m128* firstPoint = (__m128*)c->p;
    float savedDistance = c->f;
    hkpBvTreeAgent_processCollision(self, bodyB, bodyA, input, result);
    if (firstPoint < (__m128*)c->p) {
        __m128* cursor = firstPoint + 1;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(const __m128*)kMask_SSS0);
            cursor += 3;
        } while ((__m128*)(cursor - 1) < (__m128*)c->p);
    }
    if (savedDistance != c->f) {
        c->m = _mm_xor_ps(c->m, *(const __m128*)kMask_SSS0);
        unsigned char nb = c->b4a;
        unsigned char countA = c->b48;
        unsigned char countB = c->b49;
        c->b4a = (nb >> 4) | ((nb & 0xf) << 4);
        c->b49 = countA;
        c->b48 = countB;
        unsigned short lastWord = c->w[0];
        int idx = (int)countA + ((int)countB - 1);
        unsigned short* W = (unsigned short*)((Struct_140c7ea20_c*)c)->vertices;
        unsigned short t = W[idx];
        W[0] = t;
        W[idx] = lastWord;
        if ((unsigned char)(c->b49 & c->b48) == 2) {
            unsigned short t1 = c->w[1];
            unsigned short t2 = c->w[2];
            c->w[1] = t2;
            c->w[2] = t1;
        }
    }
}
