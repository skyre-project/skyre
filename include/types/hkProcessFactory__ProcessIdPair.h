// hkProcessFactory::ProcessIdPair -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkProcessFactory__ProcessIdPair {
    clib::hkStringPtr name;                   // 00
    void* processCreationFunction;            // 08
    int32_t tag;                              // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkProcessFactory__ProcessIdPair) == 0x18, "hkProcessFactory__ProcessIdPair layout");
static_assert(offsetof(hkProcessFactory__ProcessIdPair, name) == 0x00, "hkProcessFactory__ProcessIdPair layout");
static_assert(offsetof(hkProcessFactory__ProcessIdPair, processCreationFunction) == 0x08, "hkProcessFactory__ProcessIdPair layout");
static_assert(offsetof(hkProcessFactory__ProcessIdPair, tag) == 0x10, "hkProcessFactory__ProcessIdPair layout");
