// hkThreadMemory::FreeList::FreeElem -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkThreadMemory__FreeList__FreeElem {
    hkThreadMemory__FreeList__FreeElem* next; // 00
};

static_assert(sizeof(hkThreadMemory__FreeList__FreeElem) == 0x8, "hkThreadMemory__FreeList__FreeElem layout");
static_assert(offsetof(hkThreadMemory__FreeList__FreeElem, next) == 0x00, "hkThreadMemory__FreeList__FreeElem layout");
