// hkpProcessCollisionOutput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpProcessCollisionData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpProcessCollisionData.h"

struct hkpProcessCollisionOutput__PotentialInfo;

struct hkpProcessCollisionOutput : public hkpProcessCollisionData {
    hkpProcessCollisionOutput__PotentialInfo* potentialContacts; // 3090
    unsigned char _pad_3098[0x8];
};

static_assert(sizeof(hkpProcessCollisionOutput) == 0x30A0, "hkpProcessCollisionOutput layout");
static_assert(offsetof(hkpProcessCollisionOutput, potentialContacts) == 0x3090, "hkpProcessCollisionOutput layout");
