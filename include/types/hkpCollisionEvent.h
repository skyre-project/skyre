// hkpCollisionEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpRigidBody;
struct hkpSimpleConstraintContactMgr;

struct hkpCollisionEvent {
    int32_t source;                           // 00
    unsigned char _pad_4[0x4];
    hkpRigidBody* bodies[2];                  // 08
    hkpSimpleConstraintContactMgr* contactMgr; // 18
};

static_assert(sizeof(hkpCollisionEvent) == 0x20, "hkpCollisionEvent layout");
static_assert(offsetof(hkpCollisionEvent, source) == 0x00, "hkpCollisionEvent layout");
static_assert(offsetof(hkpCollisionEvent, bodies) == 0x08, "hkpCollisionEvent layout");
static_assert(offsetof(hkpCollisionEvent, contactMgr) == 0x18, "hkpCollisionEvent layout");
