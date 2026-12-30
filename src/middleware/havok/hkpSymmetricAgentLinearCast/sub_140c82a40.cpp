// name: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpSphereCapsuleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, matched by vtable slot 0x6 of ?$hkpSymmetricAgentLinearCast@VhkpSphereCapsuleAgent@@; was: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision (src: FNV_XBOX_PDB))
// sub_140c82a40: normalize/update pass over a float-record block with conditional header-field rotation.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140c82a40_o_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c82a40_o_2 {
    unsigned char _pad_0[0x3020];
    unsigned char toiNormal[0x8];  // 3020  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c82a40_o_2) == 0x3028, "Struct_140c82a40_o_2 layout");
}

namespace {
// Struct_140c82a40_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c82a40_o {
    void* firstFreePoint;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x3028];
    float toiTime;  // 3030  src: GUESS (medium)
    unsigned char _pad_3034[0xC];
    unsigned short firstShapeKey;             // 3040  src: GUESS (low)
    unsigned short secondShapeKey;             // 3042  src: GUESS (low)
    unsigned short thirdShapeKey;             // 3044  src: GUESS (low)
    unsigned char _pad_3046[0x2];
    unsigned char keyCountA;              // 3048  src: GUESS (low)
    unsigned char keyCountB;              // 3049  src: GUESS (low)
    unsigned char sideFlags;              // 304A  src: GUESS (low)
    unsigned char _pad_304B[0x5];
};
static_assert(sizeof(Struct_140c82a40_o) == 0x3050, "Struct_140c82a40_o layout");
}

extern "C" char hkpSphereCapsuleAgent_processCollision(long long, long long, long long, long long, __m128*);  // 140c82b70
extern "C" char DAT_1418ea790[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140c82a40(long long agent /* src: GUESS (medium) */, long long bodyB /* src: GUESS (medium) */, long long bodyA /* src: GUESS (medium) */, long long collisionInput /* src: GUESS (medium) */, __m128* collisionOutput /* src: GUESS (medium) */) {
    Struct_140c82a40_o* o = (Struct_140c82a40_o*)collisionOutput;
    char* cur = (char*)o->firstFreePoint;
    float v6 = o->toiTime;
    unsigned char status = hkpSphereCapsuleAgent_processCollision(agent, bodyA, bodyB, collisionInput, collisionOutput);
    if (cur < (char*)o->firstFreePoint) {
        __m128* cursor = (__m128*)cur + 1;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(__m128*)kMask_SSS0);
            cursor += 3;
            status = (uintptr_t)cursor - 0x10;
        } while ((char*)cursor - 0x10 < (char*)o->firstFreePoint);
    }
    if (v6 != o->toiTime) {
        *(__m128*)((Struct_140c82a40_o_2*)o)->toiNormal = _mm_xor_ps(*(__m128*)((Struct_140c82a40_o_2*)o)->toiNormal, *(__m128*)kMask_SSS0);
        unsigned char c = o->sideFlags;
        unsigned char d = o->keyCountA;
        unsigned char e = o->keyCountB;
        o->sideFlags = (c >> 4) | ((c & 0xF) << 4);
        o->keyCountB = d;
        o->keyCountA = e;
        unsigned short r8 = o->firstShapeKey;
        int idx = (int)d + (int)e - 1;
        unsigned short tmp = *ARRAY_ELEMENT(unsigned short, (&o->firstShapeKey), idx);
        o->firstShapeKey = tmp;
        *ARRAY_ELEMENT(unsigned short, (&o->firstShapeKey), idx) = r8;
        status = o->keyCountA & o->keyCountB;
        if (status == 2) {
            unsigned short w1 = o->secondShapeKey;
            unsigned short w2 = o->thirdShapeKey;
            o->secondShapeKey = w2;
            o->thirdShapeKey = w1;
        }
    }
    return status;
}
