// hkpCollidableAddedEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpCollidable;
struct hkpPhantom;

struct hkpCollidableAddedEvent {
    hkpPhantom* phantom;                      // 00
    hkpCollidable* collidable;                // 08
    int32_t collidableAccept;                 // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkpCollidableAddedEvent) == 0x18, "hkpCollidableAddedEvent layout");
static_assert(offsetof(hkpCollidableAddedEvent, phantom) == 0x00, "hkpCollidableAddedEvent layout");
static_assert(offsetof(hkpCollidableAddedEvent, collidable) == 0x08, "hkpCollidableAddedEvent layout");
static_assert(offsetof(hkpCollidableAddedEvent, collidableAccept) == 0x10, "hkpCollidableAddedEvent layout");
