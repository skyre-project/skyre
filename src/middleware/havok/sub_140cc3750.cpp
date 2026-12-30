// name: hkpGskfAgent::processCollisionNoTim  // src: HAVOK_SDK (called from a matched function 0.759; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpGskfAgent::processCollisionNoTim(hkpCdBody const &,hkpCdBody const &,hkpProcessCollisionInput const &,int,hkpProcessCollisionOutput &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc3750: fills a 6-slot arg block from a1/a2/a3/a4, calls sub_140aa4460, then tail-calls sub_140c9a890.
#include "types/hkpCdBody.h"
#include "types/hkpProcessCollisionOutput.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140cc3750_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc3750_a1 {
    unsigned char _pad_0[0x18];
    unsigned char gskCache[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char manifold[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char separatingNormal[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cc3750_a1) == 0x48, "Struct_140cc3750_a1 layout");
}

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" __int64 hkGskAgentUtil_processCollisionNoTim(void* a, void* b, void* c, void* d, void* e, void* f, int g, void* h);  // 140c9a890

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140cc3750(__m128* self, hkpCdBody* bodyA, hkpCdBody* bodyB, __int64 input, int explicitlyAllowNewPoint, hkpProcessCollisionOutput* result) {
    __m128 outNormal;
    __m128 outPoint;
    __int64 inputPack[6];
    char buffer[104];
    inputPack[0] = (__int64)bodyA;
    inputPack[1] = (__int64)bodyB;
    inputPack[2] = 0;
    inputPack[3] = input;
    inputPack[4] = self[1].m128_i64[0];
    __int64 unk10 = (long long)bodyA->motion;
    __int64 transformB = (long long)bodyB->motion;
    hkTransform_setMulInverseMul_a4460((__m128*)buffer, (const __m128*)unk10, (const __m128*)transformB);
    return hkGskAgentUtil_processCollisionNoTim(inputPack, &outPoint, &outNormal, ((Struct_140cc3750_a1*)self)->gskCache, ((Struct_140cc3750_a1*)self)->separatingNormal, ((Struct_140cc3750_a1*)self)->manifold, explicitlyAllowNewPoint, result);
}
