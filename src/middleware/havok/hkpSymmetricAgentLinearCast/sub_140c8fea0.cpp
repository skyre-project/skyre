// name: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpMultiSphereAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::processCollision (src: FNV_XBOX_PDB))
// sub_140c8fea0: cloned from sub_140c8ad00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140c8fea0: calls sub_140c8e8f0, runs SSE update loop over a5 vector array, then conditionally rotates/swaps header fields.
#include "types/Struct_140c83db0.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8fea0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8fea0_v5 {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8fea0_v5) == 0x18, "Struct_140c8fea0_v5 layout");
}

namespace {
// Struct_140c8fea0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8fea0_p {
    unsigned char _pad_0[0x30];
    unsigned char nextNormal[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8fea0_p) == 0x38, "Struct_140c8fea0_p layout");
}

extern "C" unsigned char hkpMultiSphereAgent_processCollision(long long, void*, void*, long long, void*);  // 140c8e8f0
extern "C" __declspec(align(16)) unsigned char DAT_1418ea790[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140c8fea0(long long a1, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, long long collisionInput /* src: GUESS (medium) */, Struct_140c83db0* collisionOutput /* src: GUESS (medium) */) {
    Struct_140c8fea0_v5* oldEnd = (Struct_140c8fea0_v5*)collisionOutput->contactPointsEnd;
    float v6 = collisionOutput->toi;
    unsigned char r = hkpMultiSphereAgent_processCollision(a1, bodyA, bodyB, collisionInput, collisionOutput);
    if ((uintptr_t)oldEnd < (uintptr_t)collisionOutput->contactPointsEnd) {
        __m128* p = (__m128*)&oldEnd->normal;
        do {
            __m128 x = *p;
            p[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0xFF), x), p[-1]);
            *p = _mm_xor_ps(*p, *(__m128*)kMask_SSS0);
            p = (__m128*)((Struct_140c8fea0_p*)p)->nextNormal;
            r = (unsigned char)(uintptr_t)((char*)p - 0x10);
        } while ((uintptr_t)((char*)p - 0x10) < (uintptr_t)collisionOutput->contactPointsEnd);
    }
    if (v6 != collisionOutput->toi) {
        *(__m128*)&collisionOutput->toiNormal = _mm_xor_ps(*(__m128*)&collisionOutput->toiNormal, *(__m128*)kMask_SSS0);
        unsigned char b48 = ((char*)collisionOutput)[0x3048];
        unsigned char b49 = ((char*)collisionOutput)[0x3049];
        unsigned char c = ((char*)collisionOutput)[0x304a];
        ((char*)collisionOutput)[0x304a] = ((c & 0xF) << 4) | (c >> 4);
        ((char*)collisionOutput)[0x3049] = b48;
        ((char*)collisionOutput)[0x3048] = b49;
        unsigned short t = collisionOutput->unk3040;
        int idx = (int)b48 + (int)b49 - 1;
        unsigned short* w = &collisionOutput->unk3040;
        w[0] = w[idx];
        w[idx] = t;
        r = (unsigned char)((char*)collisionOutput)[0x3048] & (unsigned char)((char*)collisionOutput)[0x3049];
        if (r == 2) {
            unsigned short t1 = collisionOutput->unk3042;
            unsigned short t2 = collisionOutput->unk3044;
            collisionOutput->unk3042 = t2;
            collisionOutput->unk3044 = t1;
            r = t2;
        }
    }
    return r;
}
