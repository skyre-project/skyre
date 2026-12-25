// hkThreadMemory::FreeList -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkThreadMemory__FreeList__FreeElem;

struct hkThreadMemory__FreeList {
    hkThreadMemory__FreeList__FreeElem* head; // 00
    int32_t numElem;                          // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkThreadMemory__FreeList) == 0x10, "hkThreadMemory__FreeList layout");
static_assert(offsetof(hkThreadMemory__FreeList, head) == 0x00, "hkThreadMemory__FreeList layout");
static_assert(offsetof(hkThreadMemory__FreeList, numElem) == 0x08, "hkThreadMemory__FreeList layout");
