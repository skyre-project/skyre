// hkSerializeUtil::ErrorDetails -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkSerializeUtil__ErrorDetails {
    int32_t id;                               // 00
    unsigned char _pad_4[0x4];
    clib::hkStringPtr defaultMessage;         // 08
};

static_assert(sizeof(hkSerializeUtil__ErrorDetails) == 0x10, "hkSerializeUtil__ErrorDetails layout");
static_assert(offsetof(hkSerializeUtil__ErrorDetails, id) == 0x00, "hkSerializeUtil__ErrorDetails layout");
static_assert(offsetof(hkSerializeUtil__ErrorDetails, defaultMessage) == 0x08, "hkSerializeUtil__ErrorDetails layout");
