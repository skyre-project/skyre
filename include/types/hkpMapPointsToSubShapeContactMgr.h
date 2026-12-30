// hkpMapPointsToSubShapeContactMgr -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct hkpMapPointsToSubShapeContactMgr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char __vftable[0x1];                     // 00  void*
    unsigned char _pad_1[0x7];
    uint16_t unk08;                           // 08
    unsigned char _pad_A[0xE];
    void* contactMgr;                         // 18  // src: GUESS (confidence: medium) (wrapped manager that gets the forwarded calls)
    uint8_t hasMixedSubShapes;                // 20  // src: GUESS (confidence: medium) (set when contact points lie in different sub shapes)
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkpMapPointsToSubShapeContactMgr) == 0x28, "hkpMapPointsToSubShapeContactMgr layout");
static_assert(offsetof(hkpMapPointsToSubShapeContactMgr, unk08) == 0x08, "hkpMapPointsToSubShapeContactMgr layout");
static_assert(offsetof(hkpMapPointsToSubShapeContactMgr, contactMgr) == 0x18, "hkpMapPointsToSubShapeContactMgr layout");
static_assert(offsetof(hkpMapPointsToSubShapeContactMgr, hasMixedSubShapes) == 0x20, "hkpMapPointsToSubShapeContactMgr layout");
