// hkCriticalSection -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkCriticalSection {
    unsigned char section[0x28];                       // 00
};

static_assert(sizeof(hkCriticalSection) == 0x28, "hkCriticalSection layout");
static_assert(offsetof(hkCriticalSection, section) == 0x00, "hkCriticalSection layout");
