// hkBufferedStreamReader::Buffer -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkBufferedStreamReader__Buffer {
    char* begin;                              // 00
    int32_t current;                          // 08
    int32_t size;                             // 0C
    int32_t capacity;                         // 10
    int32_t markPos;                          // 14
    int32_t markLimit;                        // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkBufferedStreamReader__Buffer) == 0x20, "hkBufferedStreamReader__Buffer layout");
static_assert(offsetof(hkBufferedStreamReader__Buffer, begin) == 0x00, "hkBufferedStreamReader__Buffer layout");
static_assert(offsetof(hkBufferedStreamReader__Buffer, current) == 0x08, "hkBufferedStreamReader__Buffer layout");
static_assert(offsetof(hkBufferedStreamReader__Buffer, size) == 0x0C, "hkBufferedStreamReader__Buffer layout");
static_assert(offsetof(hkBufferedStreamReader__Buffer, capacity) == 0x10, "hkBufferedStreamReader__Buffer layout");
static_assert(offsetof(hkBufferedStreamReader__Buffer, markPos) == 0x14, "hkBufferedStreamReader__Buffer layout");
static_assert(offsetof(hkBufferedStreamReader__Buffer, markLimit) == 0x18, "hkBufferedStreamReader__Buffer layout");
