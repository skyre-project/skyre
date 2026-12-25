// hkFreeList::Block -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkFreeList__Block {
    hkFreeList__Block* next;                  // 00
    uint8_t* elementsAlloc;                   // 08
    uint8_t* elements;                        // 10
    uint64_t numElements;                     // 18
};

static_assert(sizeof(hkFreeList__Block) == 0x20, "hkFreeList__Block layout");
static_assert(offsetof(hkFreeList__Block, next) == 0x00, "hkFreeList__Block layout");
static_assert(offsetof(hkFreeList__Block, elementsAlloc) == 0x08, "hkFreeList__Block layout");
static_assert(offsetof(hkFreeList__Block, elements) == 0x10, "hkFreeList__Block layout");
static_assert(offsetof(hkFreeList__Block, numElements) == 0x18, "hkFreeList__Block layout");
