// hkpLinkedCollidable -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432614b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpCollidable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpCollidable.h"

struct hkpLinkedCollidable__CollisionEntry;

struct hkpLinkedCollidable : public hkpCollidable {
    clib::hkArrayOf<hkpLinkedCollidable__CollisionEntry> collisionEntries; // 70  // src: HAVOK_SDK (type)
};

static_assert(sizeof(hkpLinkedCollidable) == 0x80, "hkpLinkedCollidable layout");
static_assert(offsetof(hkpLinkedCollidable, collisionEntries) == 0x70, "hkpLinkedCollidable layout");
