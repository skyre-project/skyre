// hkRelocationInfo::Global -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkClass;

struct hkRelocationInfo__Global {
    int32_t fromOffset;                       // 00
    unsigned char _pad_4[0x4];
    void* toAddress;                          // 08
    hkClass* toClass;                         // 10
    int32_t related;                          // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkRelocationInfo__Global) == 0x20, "hkRelocationInfo__Global layout");
static_assert(offsetof(hkRelocationInfo__Global, fromOffset) == 0x00, "hkRelocationInfo__Global layout");
static_assert(offsetof(hkRelocationInfo__Global, toAddress) == 0x08, "hkRelocationInfo__Global layout");
static_assert(offsetof(hkRelocationInfo__Global, toClass) == 0x10, "hkRelocationInfo__Global layout");
static_assert(offsetof(hkRelocationInfo__Global, related) == 0x18, "hkRelocationInfo__Global layout");
