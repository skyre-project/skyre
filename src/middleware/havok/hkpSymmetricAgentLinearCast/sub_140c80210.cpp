// name: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpShapeCollectionAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::processCollision (src: FNV_XBOX_PDB))
// sub_140c80210: float-gated post-process on object state (xor-negate vec array, nibble/word rotate, optional word swap)
#include "types/hkpProcessCollisionOutput.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c80210_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c80210_obj_2 {
    unsigned char _pad_0[0x3020];
    unsigned char toiNormal[0x10];        // 3020  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float toiTime;                      // 3030  src: GUESS (low)
    unsigned char _pad_3034[0xC];
    unsigned short firstVertex;             // 3040  src: GUESS (low)
    unsigned short secondVertex;             // 3042  src: GUESS (low)
    unsigned short thirdVertex;             // 3044  src: GUESS (low)
    unsigned char _pad_3046[0x2];
};
static_assert(sizeof(Struct_140c80210_obj_2) == 0x3048, "Struct_140c80210_obj_2 layout");
}

namespace {
// Struct_140c80210_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c80210_obj {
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
static_assert(sizeof(Struct_140c80210_obj) == 0x3050, "Struct_140c80210_obj layout");
}

extern "C" char hkpShapeCollectionAgent_processCollision(long long, long long, long long, long long, void*);  // 140c8d5f0
extern "C" char DAT_1418ea790[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140c80210(long long a1, long long bodyB /* src: GUESS (medium) */, long long bodyA /* src: GUESS (medium) */, long long collisionInput /* src: GUESS (medium) */, hkpProcessCollisionOutput* collisionOutput /* src: GUESS (medium) */) {
    Struct_140c80210_obj_2* obj = (Struct_140c80210_obj_2*)collisionOutput;
    __m128* oldEnd = *(__m128**)obj;
    float v6 = obj->toiTime;
    unsigned char al = hkpShapeCollectionAgent_processCollision(a1, bodyA, bodyB, collisionInput, collisionOutput);
    if ((char*)oldEnd < *(char**)obj) {
        __m128* cursor = oldEnd + 1;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(__m128*)kMask_SSS0);
            cursor += 3;
        } while ((char*)cursor - 0x10 < *(char**)obj);
    }
    if (v6 != obj->toiTime) {
        *(__m128*)obj->toiNormal = _mm_xor_ps(*(__m128*)obj->toiNormal, *(__m128*)kMask_SSS0);
        unsigned char c = ((char*)obj)[0x304a];
        unsigned char d = ((char*)obj)[0x3048];
        unsigned char lo = c & 0xf;
        unsigned char cn = (c >> 4) | (lo << 4);
        unsigned char b = ((char*)obj)[0x3049];
        unsigned short r8 = obj->firstVertex;
        long long idx = (int)d + ((int)b - 1);
        ((char*)obj)[0x304a] = cn;
        ((char*)obj)[0x3049] = d;
        ((char*)obj)[0x3048] = b;
        unsigned short w = ((unsigned short*)(&obj->firstVertex))[idx];
        obj->firstVertex = w;
        ((unsigned short*)(&obj->firstVertex))[idx] = r8;
        al = (unsigned char)((char*)obj)[0x3048] & (unsigned char)((char*)obj)[0x3049];
        if (al == 2) {
            unsigned short t = obj->thirdVertex;
            unsigned short u = obj->secondVertex;
            obj->secondVertex = t;
            obj->thirdVertex = u;
            al = t;
        }
    }
    return al;
}
