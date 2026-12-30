// name: hkpSimpleConstraintContactMgr::addContactPointImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpContactMgr; Havok's name for it; CommonLib: AddContactPointImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7d3b0: creates a contact point constraint, dispatches contact callbacks, and computes initial impulse/rhs
#include "types/hkpConstraintOwner.h"
#include "types/hkpEntity.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140bab130_unk10: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bab130_unk10 {
    unsigned char _pad_0[0x1C0];
    unsigned char unk1C0[0x70];         // 1C0
    unsigned char unk230[0x10];         // 230
    unsigned char unk240[0x8];          // 240
};
}

namespace {
// Struct_140b7d3b0_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7d3b0_v20 {
    unsigned char _pad_0[0x1C0];
    unsigned char centerOfMass[0x6C];         // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float invMass;                       // 22C  src: GUESS (medium)
    unsigned char linearVelocity[0x10];         // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x58];         // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short listenerCount;              // 298  src: GUESS (medium)
    unsigned char _pad_29A[0x2];
};
static_assert(sizeof(Struct_140b7d3b0_v20) == 0x29C, "Struct_140b7d3b0_v20 layout");
}

namespace {
// Struct_140b7d3b0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7d3b0_a4 {
    unsigned char _pad_0[0x89];
    unsigned char unk89;  // 89
};
static_assert(sizeof(Struct_140b7d3b0_a4) == 0x8A, "Struct_140b7d3b0_a4 layout");
}

namespace {
// Struct_140b7d3b0_v28: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7d3b0_v28 {
    float impulse;                        // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x1];
    unsigned char restitution;  // 11  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    unsigned int distance;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b7d3b0_v28) == 0x20, "Struct_140b7d3b0_v28 layout");
}

extern "C" unsigned __int64 hkpEntityCallbackUtil_fireContactPointAddedInternal(void* entity, void* event);  // 140b68ab0
extern "C" unsigned __int64 hkpWorldCallbackUtil_fireContactPointAdded(void* world, void* event);  // 140b6c830
extern "C" unsigned __int16 hkpSimpleContactConstraintData_allocateContactPoint(void* self, void* owner, __m128** pointOut, uint8_t** propertiesOut);  // 140b8cd10

namespace {
struct ContactEvent {
    uint64_t f00;
    uint64_t f08;
    int32_t f10;
    int32_t pad14[3];
    __m128* f20;
    uint64_t f28;
    uint8_t* f30;
    float f38;
    int32_t f3c;
    uint8_t* f40;
    uint8_t* f48;
    uint8_t* f50;
    uint16_t f58;
    uint16_t f5a;
};
}  // namespace

extern "C" unsigned int sub_140b7d3b0(
    hkpSimpleConstraintContactMgr* self,
    uint64_t contactPointId /* src: GUESS (medium) */,
    uint64_t collidableB /* src: GUESS (medium) */,
    Struct_140b7d3b0_a4* contactProperties /* src: GUESS (medium) */,
    hkpProcessCollisionOutput* processCollisionOutput,
    uint64_t toiValue /* src: GUESS (medium) */,
    __m128* contactFrame /* src: GUESS (medium) */) {
    hkpSimpleContactConstraintAtom* atom = self->contactConstraintData.atom;
    uint16_t count = atom->numContactPoints;
    if ((int)count + (int)self->reservedContactPoints > (int)atom->maxNumContactPoints - 2) {
        return 0xFFFF;
    }

    if (!count) {
        hkpConstraintOwner* obj = (hkpConstraintOwner*)processCollisionOutput->constraintOwner;
        obj->addConstraintToCriticalLockedIsland((hkpConstraintInstance*)&self->constraint);
    }

    __m128* cpOut;
    Struct_140b7d3b0_v28* cpi;
    uint16_t result = hkpSimpleContactConstraintData_allocateContactPoint((uint8_t*)&self->contactConstraintData, (void*)processCollisionOutput->constraintOwner, &cpOut, (uint8_t**)&cpi);
    cpOut[0] = contactFrame[0];
    cpOut[1] = contactFrame[1];

    hkpEntity* entity = (hkpEntity*)(uint8_t*)self->setContactPointProperties((char*)contactPointId, (char*)collidableB, 0x2710, (char*)cpi);
    Struct_140b7d3b0_v20* otherEntity = (Struct_140b7d3b0_v20*)((uintptr_t)((uint8_t*)entity) ^ (uintptr_t)self->constraint.entities[0] ^ (uintptr_t)self->constraint.entities[1]);

    __m128 angularVelocity = *(__m128*)&((Struct_140bab130_unk10*)entity)->unk240[0];
    __m128 contactPosition = *contactFrame;
    __m128 shuffled = _mm_shuffle_ps(angularVelocity, angularVelocity, 0xD2);
    __m128 velocityShuffled = _mm_sub_ps(contactPosition, *(__m128*)&((Struct_140bab130_unk10*)entity)->unk1C0[0]);
    __m128 otherLeverArm = _mm_sub_ps(contactPosition, *(__m128*)otherEntity->centerOfMass);
    __m128 otherAngularVelocity = *(__m128*)otherEntity->angularVelocity;
    __m128 v1_shuf = _mm_shuffle_ps(angularVelocity, angularVelocity, 0xC9);

    ContactEvent ev;
    ev.f08 = collidableB;
    ev.f10 = 1;

    __m128 crossPart = _mm_shuffle_ps(velocityShuffled, velocityShuffled, 0xC9);
    __m128 product = _mm_mul_ps(_mm_shuffle_ps(velocityShuffled, velocityShuffled, 0xD2), v1_shuf);
    ev.f20 = contactFrame;
    crossPart = _mm_mul_ps(crossPart, shuffled);
    ev.f40 = (uint8_t*)self;

    __m128 v1_b = _mm_mul_ps(_mm_shuffle_ps(otherLeverArm, otherLeverArm, 0xC9), _mm_shuffle_ps(otherAngularVelocity, otherAngularVelocity, 0xD2));
    ev.f48 = (uint8_t*)contactProperties;
    product = _mm_sub_ps(product, crossPart);
    __m128 v4_b = _mm_mul_ps(_mm_shuffle_ps(otherLeverArm, otherLeverArm, 0xD2), _mm_shuffle_ps(otherAngularVelocity, otherAngularVelocity, 0xC9));
    ev.f50 = (uint8_t*)processCollisionOutput;
    ev.f3c = 0;

    product = _mm_add_ps(product, *(__m128*)&((Struct_140bab130_unk10*)entity)->unk230[0]);
    v4_b = _mm_sub_ps(v4_b, v1_b);
    ev.f58 = result;
    v4_b = _mm_add_ps(v4_b, *(__m128*)otherEntity->linearVelocity);
    product = _mm_sub_ps(product, v4_b);
    product = _mm_mul_ps(product, contactFrame[1]);

    *(uint32_t*)cpi = 0;
    cpi->unk08 = 0;
    ev.f00 = contactPointId;
    ev.f28 = toiValue;
    ev.f30 = (uint8_t*)cpi;

    __m128 sum0 = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);
    __m128 sum1 = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), sum0);
    float projectedVelocity = _mm_cvtss_f32(sum1);
    ev.f38 = projectedVelocity;

    if ((uint32_t)self->type == 0) {
        ev.f5a = self->contactPointCallbackDelay;
    } else {
        ev.f5a = 0;
    }

    hkpWorldCallbackUtil_fireContactPointAdded((void*)self->world, &ev);
    if (entity->contactListeners.size != 0) {
        hkpEntityCallbackUtil_fireContactPointAddedInternal((uint8_t*)entity, &ev);
    }
    if (*(uint16_t*)&otherEntity->listenerCount != 0) {
        hkpEntityCallbackUtil_fireContactPointAddedInternal(otherEntity, &ev);
    }

    if (ev.f3c == 1) {
        ((void (*)(void*, uint32_t, void*))(*(hkpSimpleConstraintContactMgr_vtbl**)self)->removeContactPointImpl)(self, result, (void*)processCollisionOutput->constraintOwner);
        return 0xFFFF;
    }

    self->contactPointCallbackDelay = ev.f5a;
    if (!contactProperties->unk89 ||
        (float)cpi->restitution * 0.0078125f != 0.0f ||
        entity->contactListeners.size > 0 ||
        *(uint16_t*)&otherEntity->listenerCount > 0) {
        hkpConstraintOwner* obj = (hkpConstraintOwner*)processCollisionOutput->constraintOwner;
        obj->addCallbackRequest((hkpConstraintInstance*)self->contactConstraintData.constraint, 1);
    } else {
        float m0 = entity->motion.inertiaAndMassInv.w;
        float m1 = otherEntity->invMass;
        cpi->impulse = ((1.0f / ((m1 + m0) + 1.0e-10f)) * -0.2f) * projectedVelocity;
        cpi->unk04 = 0;
        cpi->distance = contactFrame[1].m128_u32[3];
    }

    return result;
}
