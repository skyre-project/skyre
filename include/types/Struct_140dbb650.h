// Struct_140dbb650 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 8 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140dbb650 {
    unsigned char _pad_0[0x68];
    int64_t gmtTimeMs;                        // 68  // src: GUESS (confidence: medium) (whole time in milliseconds, local time is updated from it)
    int32_t gmtTimeOfDayMs;                   // 70  // src: GUESS (confidence: medium) (milliseconds modulo one day)
    int32_t gmtYear;                          // 74  // src: GUESS (confidence: medium) (year worked out from the milliseconds)
    int32_t gmtDayOfYear;                     // 78  // src: GUESS (confidence: medium) (remaining days, used with the month table)
    unsigned char _pad_7C[0x4];
    int64_t unk80;                            // 80
    uint32_t unk88;                           // 88
    int32_t unk8C;                            // 8C
    int32_t unk90;                            // 90
    int32_t unk94;                            // 94
};

static_assert(sizeof(Struct_140dbb650) == 0x98, "Struct_140dbb650 layout");
static_assert(offsetof(Struct_140dbb650, gmtTimeMs) == 0x68, "Struct_140dbb650 layout");
static_assert(offsetof(Struct_140dbb650, gmtTimeOfDayMs) == 0x70, "Struct_140dbb650 layout");
static_assert(offsetof(Struct_140dbb650, gmtYear) == 0x74, "Struct_140dbb650 layout");
static_assert(offsetof(Struct_140dbb650, gmtDayOfYear) == 0x78, "Struct_140dbb650 layout");
static_assert(offsetof(Struct_140dbb650, unk80) == 0x80, "Struct_140dbb650 layout");
static_assert(offsetof(Struct_140dbb650, unk88) == 0x88, "Struct_140dbb650 layout");
static_assert(offsetof(Struct_140dbb650, unk8C) == 0x8C, "Struct_140dbb650 layout");
static_assert(offsetof(Struct_140dbb650, unk90) == 0x90, "Struct_140dbb650 layout");
static_assert(offsetof(Struct_140dbb650, unk94) == 0x94, "Struct_140dbb650 layout");
