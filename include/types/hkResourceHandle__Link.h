// hkResourceHandle::Link -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkClassMemberAccessor.h"


struct hkResourceHandle__Link {
    char* memberName;                         // 00
    char* externalId;                         // 08
    hkClassMemberAccessor memberAccessor;     // 10
};

static_assert(sizeof(hkResourceHandle__Link) == 0x20, "hkResourceHandle__Link layout");
static_assert(offsetof(hkResourceHandle__Link, memberName) == 0x00, "hkResourceHandle__Link layout");
static_assert(offsetof(hkResourceHandle__Link, externalId) == 0x08, "hkResourceHandle__Link layout");
static_assert(offsetof(hkResourceHandle__Link, memberAccessor) == 0x10, "hkResourceHandle__Link layout");
