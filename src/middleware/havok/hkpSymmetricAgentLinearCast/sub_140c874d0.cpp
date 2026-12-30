// name: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpSphereBoxAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, matched by vtable slot 0x6 of ?$hkpSymmetricAgentLinearCast@VhkpSphereBoxAgent@@; was: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::processCollision (src: FNV_XBOX_PDB))
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpCdBody.h"
#include "types/Struct_140c86710.h"
#include <intrin.h>
#include <windows.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c874d0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c874d0_v5 {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c874d0_v5) == 0x18, "Struct_140c874d0_v5 layout");
}

namespace {
// Struct_140c874d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c874d0_p {
    unsigned char _pad_0[0x3020];
    unsigned char toiNormal[0x20];        // 3020  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk3040[0x8];         // 3040  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c874d0_p) == 0x3048, "Struct_140c874d0_p layout");
}

extern "C" char hkpSphereBoxAgent_processCollision(void* agent, void* a3, void* a2, __int64 input, void* output);  // 140c86710
extern "C" char DAT_1418ea790[];

// sub_140c874d0: vector fixup pass over obj range, then flag-gated table rotate/swap.
struct Opaque_140c874d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140c874d0(Opaque_140c874d0_a1* agent /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, __int64 input /* src: GUESS (medium) */, hkpProcessCollisionOutput* output /* src: GUESS (medium) */) {
    hkpProcessCollisionOutput* p = output;
    Struct_140c874d0_v5* oldEnd = (Struct_140c874d0_v5*)p->firstFreeContactPoint;
    float oldToiTime = p->toi.time;
    char status = hkpSphereBoxAgent_processCollision(agent, bodyA, bodyB, input, output);
    if ((uintptr_t)oldEnd < (uintptr_t)p->firstFreeContactPoint) {
        __m128* cursor = (__m128*)&oldEnd->normal;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(const __m128*)kMask_SSS0);
            cursor += 3;
        } while ((uintptr_t)(cursor - 1) < (uintptr_t)p->firstFreeContactPoint);
    }
    if (oldToiTime != p->toi.time) {
        __m128* f = (__m128*)((Struct_140c874d0_p*)p)->toiNormal;
        *f = _mm_xor_ps(*f, *(const __m128*)kMask_SSS0);
        unsigned char dimSwap = p->toi.gskCache.dimA;
        unsigned char c = p->toi.gskCache.maxDimensions;
        status = p->toi.gskCache.dimB;
        p->toi.gskCache.maxDimensions = (c >> 4) | ((c & 0xf) << 4);
        p->toi.gskCache.dimB = dimSwap;
        p->toi.gskCache.dimA = status;
        unsigned short* w = (unsigned short*)&p->toi.gskCache.vertices[0];
        unsigned short r8w = w[0];
        long long idx = (long long)(int)(dimSwap + (unsigned char)(status - 1));
        unsigned short ax = w[idx];
        w[0] = ax;
        w[idx] = r8w;
        if ((p->toi.gskCache.dimA & p->toi.gskCache.dimB) == 2) {
            unsigned short cx = w[1];
            unsigned short ax2 = w[2];
            w[1] = ax2;
            w[2] = cx;
        }
    }
    return status;
}
