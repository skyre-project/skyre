// hkStringBuf -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkStringBuf {
    clib::hkInplaceArrayOf<char, 128> string; // 00
};

static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf layout");
static_assert(offsetof(hkStringBuf, string) == 0x00, "hkStringBuf layout");
