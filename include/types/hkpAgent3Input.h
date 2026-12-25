// hkpAgent3Input -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpCdBody;
struct hkpContactMgr;
struct hkpProcessCollisionInput;

struct hkpAgent3Input {
    hkpCdBody* bodyA;                         // 00
    hkpCdBody* bodyB;                         // 08
    hkpCdBody* overrideBodyA;                 // 10
    hkpProcessCollisionInput* input;          // 18
    hkpContactMgr* contactMgr;                // 20
    unsigned char _pad_28[0x8];
    clib::hkTransformf aTb;                   // 30
};

static_assert(sizeof(hkpAgent3Input) == 0x70, "hkpAgent3Input layout");
static_assert(offsetof(hkpAgent3Input, bodyA) == 0x00, "hkpAgent3Input layout");
static_assert(offsetof(hkpAgent3Input, bodyB) == 0x08, "hkpAgent3Input layout");
static_assert(offsetof(hkpAgent3Input, overrideBodyA) == 0x10, "hkpAgent3Input layout");
static_assert(offsetof(hkpAgent3Input, input) == 0x18, "hkpAgent3Input layout");
static_assert(offsetof(hkpAgent3Input, contactMgr) == 0x20, "hkpAgent3Input layout");
static_assert(offsetof(hkpAgent3Input, aTb) == 0x30, "hkpAgent3Input layout");
