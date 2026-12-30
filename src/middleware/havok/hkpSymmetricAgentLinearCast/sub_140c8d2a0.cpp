// name: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpConvexListAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::processCollision (src: FNV_XBOX_PDB))
// sub_140c8d2a0: SSE accumulate pass over a5 array, then conditional nibble/word swap on a5 state block
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8d2a0_a5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8d2a0_a5 {
    unsigned char _pad_0[0x3020];
    unsigned char separatingNormal[0x8];  // 3020  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c8d2a0_a5) == 0x3028, "Struct_140c8d2a0_a5 layout");
}

namespace {
// Struct_140c8d2a0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8d2a0_b {
    unsigned char _pad_0[0x3040];
    unsigned short firstVertexId;             // 3040  src: GUESS (low)
    unsigned short secondVertexId;             // 3042  src: GUESS (low)
    unsigned short thirdVertexId;             // 3044  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8d2a0_b) == 0x3046, "Struct_140c8d2a0_b layout");
}

extern "C" char hkpConvexListAgent_processCollision(void*, void*, void*, void*, void*);  // 140c8bcd0
extern "C" char DAT_1418ea790[];

struct Opaque_140c8d2a0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140c8d2a0(Opaque_140c8d2a0_a1* a1, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */, __m128* output /* src: GUESS (medium) */) {
    __m128* oldEnd = *(__m128**)output;
    float v6 = output[0x303].m128_f32[0];
    char r = hkpConvexListAgent_processCollision(a1, bodyA, bodyB, input, output);
    if ((unsigned long long)oldEnd < *(unsigned long long*)output) {
        __m128* p = oldEnd + 1;
        do {
            __m128 x = _mm_load_ps((float*)p);
            __m128 acc = _mm_load_ps((float*)(p - 1));
            acc = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0xFF), x), acc);
            _mm_store_ps((float*)(p - 1), acc);
            __m128 y = _mm_load_ps((float*)p);
            _mm_store_ps((float*)p, _mm_xor_ps(y, *(__m128*)kMask_SSS0));
            p += 3;
        } while ((unsigned long long)(p - 1) < *(unsigned long long*)output);
    }
    if (v6 != output[0x303].m128_f32[0]) {
        __m128 m = _mm_load_ps((float*)((Struct_140c8d2a0_a5*)output)->separatingNormal);
        _mm_store_ps((float*)((Struct_140c8d2a0_a5*)output)->separatingNormal, _mm_xor_ps(m, *(__m128*)kMask_SSS0));
        Struct_140c8d2a0_b* b = (Struct_140c8d2a0_b*)output;
        unsigned char dl = ((unsigned char*)b)[0x3048];
        unsigned char cl = ((unsigned char*)b)[0x304a];
        unsigned char al = cl & 0xF;
        cl = cl >> 4;
        al = al << 4;
        cl = cl | al;
        ((unsigned char*)b)[0x304a] = cl;
        unsigned char eaxv = ((unsigned char*)b)[0x3049];
        ((unsigned char*)b)[0x3049] = dl;
        ((unsigned char*)b)[0x3048] = eaxv;
        unsigned short r8 = b->firstVertexId;
        int idx = (int)dl + ((int)eaxv - 1);
        unsigned short* w = &b->firstVertexId;
        unsigned short t = w[idx];
        w[0] = t;
        w[idx] = r8;
        unsigned char rv = ((unsigned char*)b)[0x3048] & ((unsigned char*)b)[0x3049];
        r = rv;
        if (rv == 2) {
            unsigned short w1 = b->secondVertexId;
            unsigned short w2 = b->thirdVertexId;
            b->secondVertexId = w2;
            b->thirdVertexId = w1;
            r = (char)(unsigned char)w2;
        }
    }
    return r;
}
