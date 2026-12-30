// name: hkpSymmetricAgentLinearCast<hkpBvAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpBvAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpBvAgent>::processCollision (src: FNV_XBOX_PDB))
// Per-frame blend/rotate update over an 0x3050-byte state block (sub_140c7bc10).
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7bc10_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7bc10_self_2 {
    unsigned char _pad_0[0x3020];
    unsigned char toiNormal[0x10];        // 3020  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float toiTime;                      // 3030  src: GUESS (low)
    unsigned char _pad_3034[0xC];
    unsigned short firstVertex;             // 3040  src: GUESS (low)
    unsigned short secondVertex;             // 3042  src: GUESS (low)
    unsigned short thirdVertex;             // 3044  src: GUESS (low)
    unsigned char _pad_3046[0x2];
};
static_assert(sizeof(Struct_140c7bc10_self_2) == 0x3048, "Struct_140c7bc10_self_2 layout");
}

namespace {
// Struct_140c7bc10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7bc10_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x3028];
    float unk3030;  // 3030
    unsigned char _pad_3034[0xC];
    unsigned short unk3040;             // 3040
    unsigned short unk3042;             // 3042
    unsigned short unk3044;             // 3044
    unsigned char _pad_3046[0x2];
    char unk3048;                       // 3048
    char unk3049;                       // 3049
    char unk304A;                       // 304A
    unsigned char _pad_304B[0x5];
};
static_assert(sizeof(Struct_140c7bc10_self) == 0x3050, "Struct_140c7bc10_self layout");
}

extern "C" unsigned char hkpBvAgent_processCollision(void* agent, void* bodyPair, void* bodyB, void* input, void* output);  // 140c7a4f0
extern "C" char DAT_1418ea790[];

struct Opaque_140c7bc10_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140c7bc10(Opaque_140c7bc10_a1* agent /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, hkpProcessCollisionInput* collisionInput /* src: GUESS (medium) */, hkpProcessCollisionOutput* collisionOutput /* src: GUESS (medium) */) {
    Struct_140c7bc10_self_2* self = (Struct_140c7bc10_self_2*)collisionOutput;
    __m128* oldEnd = *(__m128**)self;
    float v6 = self->toiTime;
    unsigned char r = hkpBvAgent_processCollision(agent, bodyA, bodyB, collisionInput, collisionOutput);
    if ((char*)oldEnd < *(char**)self) {
        __m128* cursor = oldEnd + 1;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(__m128*)kMask_SSS0);
            cursor += 3;
            r = (unsigned char)((char*)cursor - 0x10);
        } while ((char*)(cursor - 1) < *(char**)self);
    }
    if (v6 != self->toiTime) {
        *(__m128*)self->toiNormal = _mm_xor_ps(*(__m128*)self->toiNormal, *(__m128*)kMask_SSS0);
        unsigned char c = ((char*)self)[0x304a];
        unsigned char d = ((char*)self)[0x3048];
        unsigned char e = ((char*)self)[0x3049];
        ((char*)self)[0x304a] = ((c & 0xF) << 4) | (c >> 4);
        ((char*)self)[0x3049] = d;
        ((char*)self)[0x3048] = e;
        unsigned short w = self->firstVertex;
        int idx = (int)d + (int)e - 1;
        unsigned short* tbl = &self->firstVertex;
        unsigned short t = tbl[idx];
        tbl[0] = t;
        tbl[idx] = w;
        r = ((char*)self)[0x3048] & ((char*)self)[0x3049];
        if (r == 2) {
            unsigned short x1 = self->secondVertex;
            unsigned short x2 = self->thirdVertex;
            self->secondVertex = x2;
            self->thirdVertex = x1;
        }
    }
    return r;
}
