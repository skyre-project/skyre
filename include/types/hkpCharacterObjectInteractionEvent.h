// hkpCharacterObjectInteractionEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpRigidBody;

struct hkpCharacterObjectInteractionEvent {
    clib::hkVector4f position;                // 00
    clib::hkVector4f normal;                  // 10
    float objectImpulse;                      // 20
    float timestep;                           // 24
    float projectedVelocity;                  // 28
    float objectMassInv;                      // 2C
    hkpRigidBody* body;                       // 30
    unsigned char _pad_38[0x8];
};

static_assert(sizeof(hkpCharacterObjectInteractionEvent) == 0x40, "hkpCharacterObjectInteractionEvent layout");
static_assert(offsetof(hkpCharacterObjectInteractionEvent, position) == 0x00, "hkpCharacterObjectInteractionEvent layout");
static_assert(offsetof(hkpCharacterObjectInteractionEvent, normal) == 0x10, "hkpCharacterObjectInteractionEvent layout");
static_assert(offsetof(hkpCharacterObjectInteractionEvent, objectImpulse) == 0x20, "hkpCharacterObjectInteractionEvent layout");
static_assert(offsetof(hkpCharacterObjectInteractionEvent, timestep) == 0x24, "hkpCharacterObjectInteractionEvent layout");
static_assert(offsetof(hkpCharacterObjectInteractionEvent, projectedVelocity) == 0x28, "hkpCharacterObjectInteractionEvent layout");
static_assert(offsetof(hkpCharacterObjectInteractionEvent, objectMassInv) == 0x2C, "hkpCharacterObjectInteractionEvent layout");
static_assert(offsetof(hkpCharacterObjectInteractionEvent, body) == 0x30, "hkpCharacterObjectInteractionEvent layout");
