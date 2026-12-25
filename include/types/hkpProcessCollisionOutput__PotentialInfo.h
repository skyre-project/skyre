// hkpProcessCollisionOutput::PotentialInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpProcessCollisionOutput__ContactRef.h"

struct hkpProcessCdPoint;

struct hkpProcessCollisionOutput__PotentialInfo {
    hkpProcessCollisionOutput__ContactRef* firstFreePotentialContact; // 00
    hkpProcessCdPoint** firstFreeRepresentativeContact; // 08
    hkpProcessCdPoint* representativeContacts[256]; // 10
    hkpProcessCollisionOutput__ContactRef potentialContacts[256]; // 810
};

static_assert(sizeof(hkpProcessCollisionOutput__PotentialInfo) == 0x2010, "hkpProcessCollisionOutput__PotentialInfo layout");
static_assert(offsetof(hkpProcessCollisionOutput__PotentialInfo, firstFreePotentialContact) == 0x00, "hkpProcessCollisionOutput__PotentialInfo layout");
static_assert(offsetof(hkpProcessCollisionOutput__PotentialInfo, firstFreeRepresentativeContact) == 0x08, "hkpProcessCollisionOutput__PotentialInfo layout");
static_assert(offsetof(hkpProcessCollisionOutput__PotentialInfo, representativeContacts) == 0x10, "hkpProcessCollisionOutput__PotentialInfo layout");
static_assert(offsetof(hkpProcessCollisionOutput__PotentialInfo, potentialContacts) == 0x810, "hkpProcessCollisionOutput__PotentialInfo layout");
