// hkpVelocityAccumulator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpVelocityAccumulator {
    uint8_t type;                             // 00
    uint8_t context;                          // 01
    unsigned char _pad_2[0x2];
    uint32_t deactivationClass;               // 04
    float gravityFactor;                      // 08
    unsigned char _pad_C[0x4];
    clib::hkVector4f linearVel;               // 10
    clib::hkVector4f angularVel;              // 20
    clib::hkVector4f invMasses;               // 30
    clib::hkVector4f scratch0;                // 40
    clib::hkVector4f scratch1;                // 50
    clib::hkVector4f scratch2;                // 60
    clib::hkVector4f scratch3;                // 70
};

static_assert(sizeof(hkpVelocityAccumulator) == 0x80, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, type) == 0x00, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, context) == 0x01, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, deactivationClass) == 0x04, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, gravityFactor) == 0x08, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, linearVel) == 0x10, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, angularVel) == 0x20, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, invMasses) == 0x30, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, scratch0) == 0x40, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, scratch1) == 0x50, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, scratch2) == 0x60, "hkpVelocityAccumulator layout");
static_assert(offsetof(hkpVelocityAccumulator, scratch3) == 0x70, "hkpVelocityAccumulator layout");
