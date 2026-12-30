// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, matched by vtable slot 0x6 of ?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@; was: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::processCollision (src: FNV_XBOX_PDB))
#include "types/hkpProcessCollisionOutput.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c86040_s_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c86040_s_2 {
    unsigned char _pad_0[0x3020];
    unsigned char toiNormal[0x10];        // 3020  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float toiTime;                      // 3030  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c86040_s_2) == 0x3034, "Struct_140c86040_s_2 layout");
}

namespace {
// Struct_140c86040_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c86040_s {
    void* unk00;  // 00
    unsigned char _pad_8[0x3028];
    float unk3030;  // 3030
    unsigned char _pad_3034[0x14];
    unsigned char unk3048;              // 3048
    unsigned char unk3049;              // 3049
    unsigned char unk304A;              // 304A
    unsigned char _pad_304B[0x5];
};
static_assert(sizeof(Struct_140c86040_s) == 0x3050, "Struct_140c86040_s layout");
}

extern "C" char hkpCapsuleTriangleAgent_processCollision(long long, long long, long long, long long, void*);  // 140c86170
extern "C" char DAT_1418ea790[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140c86040(long long a1, long long bodyB /* src: GUESS (medium) */, long long bodyA /* src: GUESS (medium) */, long long input /* src: GUESS (medium) */, hkpProcessCollisionOutput* output /* src: GUESS (medium) */) {
    Struct_140c86040_s_2* s = (Struct_140c86040_s_2*)output;
    __m128* oldEnd = *(__m128**)s;
    float v6 = s->toiTime;
    unsigned char res = hkpCapsuleTriangleAgent_processCollision(a1, bodyA, bodyB, input, output);
    if ((unsigned long long)oldEnd < *(unsigned long long*)s) {
        __m128* cursor = oldEnd + 1;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(const __m128*)kMask_SSS0);
            cursor += 3;
            res = (unsigned long long)cursor - 0x10;
        } while ((unsigned long long)((char*)cursor - 0x10) < *(unsigned long long*)s);
    }
    if (v6 != s->toiTime) {
        *(__m128*)s->toiNormal = _mm_xor_ps(*(__m128*)s->toiNormal, *(const __m128*)kMask_SSS0);
        unsigned char dl = ((unsigned char*)s)[0x3048];
        unsigned char c = ((unsigned char*)s)[0x304a];
        unsigned char al = ((unsigned char*)s)[0x3049];
        unsigned char nc = (c >> 4) | ((c & 0xf) << 4);
        ((unsigned char*)s)[0x304a] = nc;
        ((unsigned char*)s)[0x3049] = dl;
        ((unsigned char*)s)[0x3048] = al;
        uint16_t* w = &((hkpProcessCollisionOutput*)s)->toi.gskCache.vertices[0];
        uint16_t r8w = w[0];
        int idx = (int)dl + ((int)al - 1);
        uint16_t ax = w[idx];
        w[0] = ax;
        w[idx] = r8w;
        unsigned char al2 = ((unsigned char*)s)[0x3048] & ((unsigned char*)s)[0x3049];
        res = al2;
        if (al2 == 2) {
            uint16_t cx = w[1];
            uint16_t ax2 = w[2];
            w[1] = ax2;
            w[2] = cx;
            res = ax2;
        }
    }
    return res;
}
