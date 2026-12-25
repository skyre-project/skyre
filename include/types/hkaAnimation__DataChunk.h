// hkaAnimation::DataChunk -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkaAnimation__DataChunk {
    void* data;                               // 00
    uint32_t size;                            // 08
    uint8_t offset;                           // 0C
    unsigned char _pad_D[0x3];
};

static_assert(sizeof(hkaAnimation__DataChunk) == 0x10, "hkaAnimation__DataChunk layout");
static_assert(offsetof(hkaAnimation__DataChunk, data) == 0x00, "hkaAnimation__DataChunk layout");
static_assert(offsetof(hkaAnimation__DataChunk, size) == 0x08, "hkaAnimation__DataChunk layout");
static_assert(offsetof(hkaAnimation__DataChunk, offset) == 0x0C, "hkaAnimation__DataChunk layout");
