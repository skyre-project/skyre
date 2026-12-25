// hkpRootCdBodyPair -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpCollidable;

struct hkpRootCdBodyPair {
    hkpCollidable* rootCollidableA;           // 00
    uint32_t shapeKeyA;                       // 08
    unsigned char _pad_C[0x4];
    hkpCollidable* rootCollidableB;           // 10
    uint32_t shapeKeyB;                       // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkpRootCdBodyPair) == 0x20, "hkpRootCdBodyPair layout");
static_assert(offsetof(hkpRootCdBodyPair, rootCollidableA) == 0x00, "hkpRootCdBodyPair layout");
static_assert(offsetof(hkpRootCdBodyPair, shapeKeyA) == 0x08, "hkpRootCdBodyPair layout");
static_assert(offsetof(hkpRootCdBodyPair, rootCollidableB) == 0x10, "hkpRootCdBodyPair layout");
static_assert(offsetof(hkpRootCdBodyPair, shapeKeyB) == 0x18, "hkpRootCdBodyPair layout");
