// name: hkpConstraintChainUtil::addConstraintToBallSocketChain  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared static void hkpConstraintChainUtil::addConstraintToBallSocketChain(hkpConstraintChainInstance *,hkpEntity *,hkVector4 const &))
// sub_140bab730: transform point by last node and new node transforms, then submit and append node
#include "types/hkpConstraintChainInstance.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpEntity.h"
#include <intrin.h>

namespace {
// Struct_140bab730_lastElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bab730_lastElem {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bab730_lastElem) == 0x28, "Struct_140bab730_lastElem layout");
}

namespace {
// Struct_140bab730_t1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bab730_t1 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bab730_t1) == 0x178, "Struct_140bab730_t1 layout");
}

namespace {
// Struct_140bab730_t2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bab730_t2 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bab730_t2) == 0x178, "Struct_140bab730_t2 layout");
}

namespace {
// Struct_140bab730_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bab730_p2 {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
static_assert(sizeof(Struct_140bab730_p2) == 0x21, "Struct_140bab730_p2 layout");
}

namespace {
// Struct_140bab730_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bab730_p1 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bab730_p1) == 0x29, "Struct_140bab730_p1 layout");
}

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200
extern "C" unsigned int hkpBallSocketChainData_addConstraintInfoInBodySpace(char* self, __m128* pivotInA, __m128* pivotInB);  // 140b76920
extern "C" void hkpConstraintChainInstance_addEntity(hkpConstraintChainInstance* self, char* obj);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bab730(hkpConstraintChainInstance* chain /* src: GUESS (medium) */, hkpEntity* entity /* src: GUESS (medium) */, const __m128* pivotPt /* src: GUESS (medium) */) {
    char* subObj = (char*)(void*)chain->data;
    Struct_140bab730_lastElem* lastElem = (Struct_140bab730_lastElem*)((char**)chain->chainedEntities.data)[chain->chainedEntities.size - 1];
    Struct_140bab730_p1* tailBase = (Struct_140bab730_p1*)&lastElem->collidable;
    Struct_140bab730_t1* t1 = (Struct_140bab730_t1*)((tailBase->ownerType == 1) ? ((char*)tailBase + tailBase->ownerOffset) : nullptr);

    hkpLinkedCollidable* entityColl = &entity->collidable;
    Struct_140bab730_t2* t2 = (Struct_140bab730_t2*)(((unsigned char)entity->collidable.broadPhaseHandle.type == 1) ? ((char*)entityColl + (signed char)entityColl->ownerOffset) : nullptr);

    __m128 out1;
    __m128 out2;
    hkVector4_setTransformedInversePos(&out1, (const __m128*)&t1->transform, pivotPt);
    hkVector4_setTransformedInversePos(&out2, (const __m128*)&t2->transform, pivotPt);
    hkpBallSocketChainData_addConstraintInfoInBodySpace(subObj, &out1, &out2);
    hkpConstraintChainInstance_addEntity(chain, (char*)entity);
}
