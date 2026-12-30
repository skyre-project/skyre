// name: hkpConvexListAgent::hkpConvexListAgent  // src: LE_MAP (??0hkpConvexListAgent@@IAE@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpConvexListAgent)
// sub_140c8c8f0: hkpConvexListAgent constructor (placement-style init, returns this)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140c8c8f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c8f0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char gskCache[0xC];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk24;                 // 24
    unsigned char _pad_28[0x14];
    unsigned int unk3C;  // 3C
    unsigned char _pad_40[0x50];
    long long dispatcher;                    // 90  src: GUESS (low)
    unsigned short unk98;               // 98
    unsigned char _pad_9A[0x6];
};
static_assert(sizeof(Struct_140c8c8f0_a1) == 0xA0, "Struct_140c8c8f0_a1 layout");
}

namespace {
// Struct_140c8c8f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c8f0_a2 {
    long long shapeA;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long transform;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8c8f0_a2) == 0x18, "Struct_140c8c8f0_a2 layout");
}

namespace {
// Struct_140c8c8f0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c8f0_a3 {
    long long shapeB;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long transform;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8c8f0_a3) == 0x18, "Struct_140c8c8f0_a3 layout");
}

extern "C" char DAT_141a1ad30[];
extern "C" void* hkpGskfAgent_ctor(void*, void*, void*, void*);  // 140cc3720
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void hkpGskCache_init(void*, long long, long long, void*);  // 140c95760

struct Opaque_140c8c8f0_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c8c8f0(Struct_140c8c8f0_a1* self, Struct_140c8c8f0_a2* bodyA, Struct_140c8c8f0_a3* bodyB, long long* input, Opaque_140c8c8f0_a5* mgr) {
    hkpGskfAgent_ctor(self, bodyA, bodyB, mgr);
    self->vtbl = hkpConvexListAgent_vftable;
    self->dispatcher = *input;
    self->unk98 = 1;
    long long shapeA = bodyA->shapeA;
    long long shapeB = bodyB->shapeB;
    char btoa[64];
    hkTransform_setMulInverseMul_a4460((__m128*)btoa, (const __m128*)bodyA->transform, (const __m128*)bodyB->transform);
    hkpGskCache_init(&self->gskCache, shapeA, shapeB, btoa);
    self->unk3C = 0xBF800000u;
    self->unk24 = 0xBF800000u;
    return self;
}
