// hkpRootCdPoint -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkContactPoint.h"

struct hkpCollidable;

struct hkpRootCdPoint {
    hkContactPoint contact;                   // 00
    hkpCollidable* rootCollidableA;           // 20
    uint32_t shapeKeyA;                       // 28
    unsigned char _pad_2C[0x4];
    hkpCollidable* rootCollidableB;           // 30
    uint32_t shapeKeyB;                       // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint layout");
static_assert(offsetof(hkpRootCdPoint, contact) == 0x00, "hkpRootCdPoint layout");
static_assert(offsetof(hkpRootCdPoint, rootCollidableA) == 0x20, "hkpRootCdPoint layout");
static_assert(offsetof(hkpRootCdPoint, shapeKeyA) == 0x28, "hkpRootCdPoint layout");
static_assert(offsetof(hkpRootCdPoint, rootCollidableB) == 0x30, "hkpRootCdPoint layout");
static_assert(offsetof(hkpRootCdPoint, shapeKeyB) == 0x38, "hkpRootCdPoint layout");
