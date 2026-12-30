// name: hkpSymmetricAgentLinearCast<hkpTransformAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpTransformAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpTransformAgent>::processCollision (src: FNV_XBOX_PDB))
// sub_140c8ad00: calls sub_140c89d90, runs SSE update loop over a5 vector array, then conditionally rotates/swaps header fields.
#include "types/Struct_140c83db0.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8ad00_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8ad00_v5 {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8ad00_v5) == 0x18, "Struct_140c8ad00_v5 layout");
}

namespace {
// Struct_140c8ad00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8ad00_p {
    unsigned char _pad_0[0x30];
    unsigned char nextNormal[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8ad00_p) == 0x38, "Struct_140c8ad00_p layout");
}

extern "C" unsigned char hkpTransformAgent_processCollision(long long, void*, void*, long long, void*);  // 140c89d90
extern "C" __declspec(align(16)) unsigned char DAT_1418ea790[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140c8ad00(long long a1, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, long long input /* src: GUESS (medium) */, Struct_140c83db0* output /* src: GUESS (medium) */) {
    Struct_140c8ad00_v5* oldEnd = (Struct_140c8ad00_v5*)output->contactPointsEnd;
    float v6 = output->toi;
    unsigned char r = hkpTransformAgent_processCollision(a1, bodyA, bodyB, input, output);
    if ((uintptr_t)oldEnd < (uintptr_t)output->contactPointsEnd) {
        __m128* p = (__m128*)&oldEnd->normal;
        do {
            __m128 x = *p;
            p[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0xFF), x), p[-1]);
            *p = _mm_xor_ps(*p, *(__m128*)kMask_SSS0);
            p = (__m128*)((Struct_140c8ad00_p*)p)->nextNormal;
            r = (unsigned char)(uintptr_t)((char*)p - 0x10);
        } while ((uintptr_t)((char*)p - 0x10) < (uintptr_t)output->contactPointsEnd);
    }
    if (v6 != output->toi) {
        *(__m128*)&output->toiNormal = _mm_xor_ps(*(__m128*)&output->toiNormal, *(__m128*)kMask_SSS0);
        unsigned char b48 = ((char*)output)[0x3048];
        unsigned char b49 = ((char*)output)[0x3049];
        unsigned char c = ((char*)output)[0x304a];
        ((char*)output)[0x304a] = ((c & 0xF) << 4) | (c >> 4);
        ((char*)output)[0x3049] = b48;
        ((char*)output)[0x3048] = b49;
        unsigned short t = output->unk3040;
        int idx = (int)b48 + (int)b49 - 1;
        unsigned short* w = &output->unk3040;
        w[0] = w[idx];
        w[idx] = t;
        r = (unsigned char)((char*)output)[0x3048] & (unsigned char)((char*)output)[0x3049];
        if (r == 2) {
            unsigned short t1 = output->unk3042;
            unsigned short t2 = output->unk3044;
            output->unk3042 = t2;
            output->unk3044 = t1;
            r = t2;
        }
    }
    return r;
}
