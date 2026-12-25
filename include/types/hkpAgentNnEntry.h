// hkpAgentNnEntry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpAgentEntry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpAgentEntry.h"

struct hkpContactMgr;
struct hkpLinkedCollidable;

struct hkpAgentNnEntry : public hkpAgentEntry {
    uint16_t agentIndexOnCollidable[2];       // 04
    hkpContactMgr* contactMgr;                // 08
    uint8_t collisionQualityIndex;            // 10
    uint8_t forceCollideOntoPpu;              // 11
    uint8_t nnTrackType;                      // 12
    uint8_t padding;                          // 13
    unsigned char _pad_14[0x4];
    hkpLinkedCollidable* collidable[2];       // 18
};

static_assert(sizeof(hkpAgentNnEntry) == 0x28, "hkpAgentNnEntry layout");
static_assert(offsetof(hkpAgentNnEntry, agentIndexOnCollidable) == 0x04, "hkpAgentNnEntry layout");
static_assert(offsetof(hkpAgentNnEntry, contactMgr) == 0x08, "hkpAgentNnEntry layout");
static_assert(offsetof(hkpAgentNnEntry, collisionQualityIndex) == 0x10, "hkpAgentNnEntry layout");
static_assert(offsetof(hkpAgentNnEntry, forceCollideOntoPpu) == 0x11, "hkpAgentNnEntry layout");
static_assert(offsetof(hkpAgentNnEntry, nnTrackType) == 0x12, "hkpAgentNnEntry layout");
static_assert(offsetof(hkpAgentNnEntry, padding) == 0x13, "hkpAgentNnEntry layout");
static_assert(offsetof(hkpAgentNnEntry, collidable) == 0x18, "hkpAgentNnEntry layout");
