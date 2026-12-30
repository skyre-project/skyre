// name: hkpSymmetricAgent<hkpShapeCollectionAgent>::linearCast  // src: LE_MAP (?linearCast@?$hkpSymmetricAgent@VhkpShapeCollectionAgent@@@@UAEXABVhkpCdBody@@0ABUhkpLinearCastCollisionInput@@AAVhkpCdPointCollector@@PAV4@@Z, matched by vtable slot 0x5 of ?$hkpSymmetricAgent@VhkpShapeCollectionAgent@@; was: hkpSymmetricAgent<hkpShapeCollectionAgent>::linearCast (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c80000: cloned from sub_140c7ff20 (same instruction shape; address references re-pointed by shapeclone.py)
// Copies a 0x80-byte flip-cast state, builds a collector (and optional second collector when a6 != 0), forwards to sub_140c8d750.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c80000_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c80000_s {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char castPath[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c80000_s) == 0x78, "Struct_140c80000_s layout");
}

extern "C" __declspec(align(16)) char DAT_141864da0[];
extern "C" char DAT_141a19af8[];
extern "C" void* hkpShapeCollectionAgent_linearCast(long long a, long long b, long long c, void* d, void* e, void* f);  // 140c8d750

namespace {
struct Blk {
    void** vt;
    int f;
    __m128 x;
    long long y;
};
}

extern "C" void* sub_140c80000(long long agent /* src: GUESS (medium) */, long long bodyA, long long bodyB, Struct_140c80000_s* s, long long collector, long long startCollector) {
    __m128 swappedInput[8];
    swappedInput[0] = *(__m128*)s->unk00;
    swappedInput[1] = *(__m128*)s->unk10;
    swappedInput[2] = *(__m128*)s->unk20;
    swappedInput[3] = *(__m128*)s->unk30;
    swappedInput[4] = *(__m128*)s->unk40;
    swappedInput[5] = *(__m128*)s->unk50;
    swappedInput[6] = _mm_xor_ps(*(__m128*)s->castPath, *(__m128*)kMask_AllS);
    swappedInput[7] = *(__m128*)s->unk70;

    Blk a;
    a.vt = (void**)hkpSymmetricAgentFlipCastCollector_vftable;
    a.f = 0x7F7FFFEE;
    a.x = *(__m128*)s->castPath;
    a.y = collector;

    if (!startCollector) {
        return hkpShapeCollectionAgent_linearCast(agent, bodyB, bodyA, swappedInput, &a, 0);
    }
    Blk b;
    b.vt = (void**)hkpSymmetricAgentFlipCastCollector_vftable;
    b.f = 0x7F7FFFEE;
    b.x = a.x;
    b.y = startCollector;
    return hkpShapeCollectionAgent_linearCast(agent, bodyB, bodyA, swappedInput, &a, &b);
}
