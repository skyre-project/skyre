// hkpCdPoint -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkContactPoint.h"

struct hkpCdBody;

struct hkpCdPoint {
    hkContactPoint contact;                   // 00
    clib::hkVector4f unweldedNormal;          // 20
    hkpCdBody* cdBodyA;                       // 30
    hkpCdBody* cdBodyB;                       // 38
};

static_assert(sizeof(hkpCdPoint) == 0x40, "hkpCdPoint layout");
static_assert(offsetof(hkpCdPoint, contact) == 0x00, "hkpCdPoint layout");
static_assert(offsetof(hkpCdPoint, unweldedNormal) == 0x20, "hkpCdPoint layout");
static_assert(offsetof(hkpCdPoint, cdBodyA) == 0x30, "hkpCdPoint layout");
static_assert(offsetof(hkpCdPoint, cdBodyB) == 0x38, "hkpCdPoint layout");
