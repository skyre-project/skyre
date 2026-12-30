// Struct_140dba5c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 8 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140dba5c0 {
    unsigned char _pad_0[0x68];
    int64_t unk68;                            // 68
    uint32_t unk70;                           // 70
    int32_t gmtYear;                          // 74  // src: GUESS (confidence: medium) (year after subtracting the time zone offset, leap year adjusted)
    int32_t gmtDayOfYear;                     // 78  // src: GUESS (confidence: medium) (day of year after subtracting the time zone offset)
    unsigned char _pad_7C[0x4];
    int64_t localTimeMs;                      // 80  // src: GUESS (confidence: medium) (whole local time in milliseconds, days added as milliseconds)
    int32_t localTimeOfDayMs;                 // 88  // src: GUESS (confidence: medium) (milliseconds within the local day, split into hours)
    int32_t unk8C;                            // 8C
    int32_t localDayOfYear;                   // 90  // src: GUESS (confidence: medium) (day of year of the local date)
    int32_t unk94;                            // 94
};

static_assert(sizeof(Struct_140dba5c0) == 0x98, "Struct_140dba5c0 layout");
static_assert(offsetof(Struct_140dba5c0, unk68) == 0x68, "Struct_140dba5c0 layout");
static_assert(offsetof(Struct_140dba5c0, unk70) == 0x70, "Struct_140dba5c0 layout");
static_assert(offsetof(Struct_140dba5c0, gmtYear) == 0x74, "Struct_140dba5c0 layout");
static_assert(offsetof(Struct_140dba5c0, gmtDayOfYear) == 0x78, "Struct_140dba5c0 layout");
static_assert(offsetof(Struct_140dba5c0, localTimeMs) == 0x80, "Struct_140dba5c0 layout");
static_assert(offsetof(Struct_140dba5c0, localTimeOfDayMs) == 0x88, "Struct_140dba5c0 layout");
static_assert(offsetof(Struct_140dba5c0, unk8C) == 0x8C, "Struct_140dba5c0 layout");
static_assert(offsetof(Struct_140dba5c0, localDayOfYear) == 0x90, "Struct_140dba5c0 layout");
static_assert(offsetof(Struct_140dba5c0, unk94) == 0x94, "Struct_140dba5c0 layout");
