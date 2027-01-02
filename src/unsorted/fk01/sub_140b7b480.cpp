// name: hkpEntityEntityBroadPhaseListener::addCollisionPair  // src: LE_MAP (?addCollisionPair@hkpEntityEntityBroadPhaseListener@@UAEXAAVhkpTypedBroadPhaseHandlePair@@@Z, matched by vtable slot 0x1 of hkpEntityEntityBroadPhaseListener (+0x10))
// sub_140b7b480: Havok collision agent dispatch lookup and tail-call to sub_140b7ed40
#include "types/Struct_140b7b480.h"
#include "types/hkpWorld.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpCollisionDispatcher.h"
#include <stdint.h>
#include "types/hkpEntityEntityBroadPhaseListener.h"
#include "second_base.h"
namespace {
// Struct_140b7b480_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7b480_base_el {
    int streamSize;                          // 00  src: GUESS (low)
    unsigned char _pad_4[0x3C];         // 04
};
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

extern "C" long long hkpWorldAgentUtil_addAgent(char* collA, char* collB, Struct_140b7b480* input);  // 140b7ed40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b7b480(void* basePart /* src: GUESS (medium) */, Struct_140b7b480_a2* pairInfo /* src: GUESS (medium) */) {
    const WholeObject<hkpEntityEntityBroadPhaseListener, 0x10> self(basePart);  // called through the hkpBroadPhaseListener part at 10
    hkpLinkedCollidable* collidableA = (hkpLinkedCollidable*)((char*)pairInfo->collidableA + pairInfo->collidableA->unk05);
    hkpLinkedCollidable* collidableB = (hkpLinkedCollidable*)((char*)pairInfo->collidableB + pairInfo->collidableB->unk05);
    Struct_140b7b480* ctx = (Struct_140b7b480*)self->world->collisionInput;
    char* base = (char*)ctx->unk00;

    signed char idx = ((signed char*)((hkpCollisionDispatcher*)base)->collisionQualityTable)[collidableA->broadPhaseHandle.objectQualityType * 10 + collidableB->broadPhaseHandle.objectQualityType];
    if (idx) {
        ctx->unk28 = ((Struct_140b7b480_base_el*)&((hkpCollisionDispatcher*)base)->collisionQualityInfo[0].useContinuousPhysics)[(long long)idx].streamSize;
        return hkpWorldAgentUtil_addAgent((char*)collidableA, (char*)collidableB, ctx);
    }
    return 0;
}
