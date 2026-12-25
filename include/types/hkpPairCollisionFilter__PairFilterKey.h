// hkpPairCollisionFilter::PairFilterKey -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpEntity;

struct hkpPairCollisionFilter__PairFilterKey {
    hkpEntity* a;                             // 00
    hkpEntity* b;                             // 08
};

static_assert(sizeof(hkpPairCollisionFilter__PairFilterKey) == 0x10, "hkpPairCollisionFilter__PairFilterKey layout");
static_assert(offsetof(hkpPairCollisionFilter__PairFilterKey, a) == 0x00, "hkpPairCollisionFilter__PairFilterKey layout");
static_assert(offsetof(hkpPairCollisionFilter__PairFilterKey, b) == 0x08, "hkpPairCollisionFilter__PairFilterKey layout");
