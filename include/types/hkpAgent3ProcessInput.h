// hkpAgent3ProcessInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpAgent3Input=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpAgent3Input.h"


struct hkpAgent3ProcessInput : public hkpAgent3Input {
    float distAtT1;                           // 70
    unsigned char _pad_74[0xC];
    clib::hkVector4f linearTimInfo;           // 80
};

static_assert(sizeof(hkpAgent3ProcessInput) == 0x90, "hkpAgent3ProcessInput layout");
static_assert(offsetof(hkpAgent3ProcessInput, distAtT1) == 0x70, "hkpAgent3ProcessInput layout");
static_assert(offsetof(hkpAgent3ProcessInput, linearTimInfo) == 0x80, "hkpAgent3ProcessInput layout");
