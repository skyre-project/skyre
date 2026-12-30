// name: hkpEntityEntityBroadPhaseListener::addCollisionPair  // src: LE_MAP (?addCollisionPair@hkpEntityEntityBroadPhaseListener@@UAEXAAVhkpTypedBroadPhaseHandlePair@@@Z, matched by vtable slot 0x1 of hkpEntityEntityBroadPhaseListener (+0x10))
// sub_140b7b480: Havok collision agent dispatch lookup and tail-call to sub_140b7ed40
#include "types/Struct_140b7b480.h"
#include <stdint.h>
namespace {
// Struct_140b7b480_pairs: the fields this code uses; src: SHAPE (class not known)
struct Struct_140b7b480_pairs {
    unsigned char _pad_0[0x26E0];
    signed char agentTypes[100];  // 26E0  src: GUESS (medium)
};
}

namespace {
// Struct_140b7b480_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7b480_base_h {
    unsigned char _pad_0[0x2760];
    unsigned char agentFuncs[0x8];  // 2760  src: GUESS (medium)
};
}

namespace {
// Struct_140b7b480_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7b480_base_el {
    int streamSize;                          // 00  src: GUESS (low)
    unsigned char _pad_4[0x3C];         // 04
};
}

namespace {
// Struct_140b7b480_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b7b480_a1::unk08; class not known)
struct Struct_140b7b480_a1_unk08 {
    unsigned char _pad_0[0xC8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_140b7b480_a1_unk08) == 0xD0, "Struct_140b7b480_a1_unk08 layout");
}

namespace {
// Struct_140b7b480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b480_a1 {
    unsigned char _pad_0[0x8];
    Struct_140b7b480_a1_unk08* world;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7b480_a1) == 0x10, "Struct_140b7b480_a1 layout");
}

namespace {
// Struct_140b7b480_a2_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b7b480_a2::unk00; class not known)
struct Struct_140b7b480_a2_unk00 {
    unsigned char _pad_0[0x5];
    signed char unk05;  // 05
};
static_assert(sizeof(Struct_140b7b480_a2_unk00) == 0x6, "Struct_140b7b480_a2_unk00 layout");
}

namespace {
// Struct_140b7b480_a2_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b7b480_a2::unk08; class not known)
struct Struct_140b7b480_a2_unk08 {
    unsigned char _pad_0[0x5];
    signed char unk05;  // 05
};
static_assert(sizeof(Struct_140b7b480_a2_unk08) == 0x6, "Struct_140b7b480_a2_unk08 layout");
}

namespace {
// Struct_140b7b480_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b480_a2 {
    Struct_140b7b480_a2_unk00* collidableA;   // 00  src: GUESS (medium)
    Struct_140b7b480_a2_unk08* collidableB;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7b480_a2) == 0x10, "Struct_140b7b480_a2 layout");
}

namespace {
// Struct_140b7b480_c0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b480_c0 {
    unsigned char _pad_0[0x2A];
    signed char shapeType;  // 2A  src: GUESS (medium)
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_140b7b480_c0) == 0x30, "Struct_140b7b480_c0 layout");
}

extern "C" long long hkpWorldAgentUtil_addAgent(char* collA, char* collB, Struct_140b7b480* input);  // 140b7ed40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b7b480(Struct_140b7b480_a1* worldRoot /* src: GUESS (medium) */, Struct_140b7b480_a2* pairInfo /* src: GUESS (medium) */) {
    Struct_140b7b480_c0* collidableA = (Struct_140b7b480_c0*)((char*)pairInfo->collidableA + pairInfo->collidableA->unk05);
    Struct_140b7b480_c0* collidableB = (Struct_140b7b480_c0*)((char*)pairInfo->collidableB + pairInfo->collidableB->unk05);
    Struct_140b7b480* ctx = (Struct_140b7b480*)worldRoot->world->unkC8;
    char* base = (char*)ctx->unk00;

    signed char idx = ((Struct_140b7b480_pairs*)base)->agentTypes[collidableA->shapeType * 10 + collidableB->shapeType];
    if (idx) {
        ctx->unk28 = ((Struct_140b7b480_base_el*)((Struct_140b7b480_base_h*)base)->agentFuncs)[(long long)idx].streamSize;
        return hkpWorldAgentUtil_addAgent((char*)collidableA, (char*)collidableB, ctx);
    }
    return 0;
}
