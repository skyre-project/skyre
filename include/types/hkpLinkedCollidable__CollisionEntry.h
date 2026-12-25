// hkpLinkedCollidable::CollisionEntry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpAgentNnEntry;
struct hkpLinkedCollidable;

struct hkpLinkedCollidable__CollisionEntry {
    hkpAgentNnEntry* agentEntry;              // 00
    hkpLinkedCollidable* partner;             // 08
};

static_assert(sizeof(hkpLinkedCollidable__CollisionEntry) == 0x10, "hkpLinkedCollidable__CollisionEntry layout");
static_assert(offsetof(hkpLinkedCollidable__CollisionEntry, agentEntry) == 0x00, "hkpLinkedCollidable__CollisionEntry layout");
static_assert(offsetof(hkpLinkedCollidable__CollisionEntry, partner) == 0x08, "hkpLinkedCollidable__CollisionEntry layout");
