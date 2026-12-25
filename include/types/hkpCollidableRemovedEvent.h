// hkpCollidableRemovedEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpCollidable;
struct hkpPhantom;

struct hkpCollidableRemovedEvent {
    hkpPhantom* phantom;                      // 00
    hkpCollidable* collidable;                // 08
    bool collidableWasAdded;                  // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(hkpCollidableRemovedEvent) == 0x18, "hkpCollidableRemovedEvent layout");
static_assert(offsetof(hkpCollidableRemovedEvent, phantom) == 0x00, "hkpCollidableRemovedEvent layout");
static_assert(offsetof(hkpCollidableRemovedEvent, collidable) == 0x08, "hkpCollidableRemovedEvent layout");
static_assert(offsetof(hkpCollidableRemovedEvent, collidableWasAdded) == 0x10, "hkpCollidableRemovedEvent layout");
