// GMsgFormat -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2d280: stored by GMsgFormat::~GMsgFormat (constructor / destructor of that class by matching code) and by no unrelated class; 2 slots, as many as the library's GMsgFormat table;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMsgFormat;

struct GMsgFormat_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GMsgFormat_vtbl) == 0x10, "GMsgFormat vtable");

struct GMsgFormat {
    union {
    void* __vftable;                          // 00
    const GMsgFormat_vtbl* vtbl;
    };
    uint8_t EscapeChar;                       // 08
    uint8_t FirstArgNum;                      // 09
    uint16_t NonPosParamNum;                  // 0A
    uint16_t UnboundFmtrInd;                  // 0C
    unsigned char _pad_E[0x2];
    uint64_t StrSize;                         // 10
    int64_t DataInd;                          // 18
    void* pLocaleProvider;                    // 20
    unsigned char Result[0x18];                        // 28
    unsigned char Data[0x1A0];                          // 40
    unsigned char MemPool[0x218];                       // 1E0
};

static_assert(sizeof(GMsgFormat) == 0x3F8, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, __vftable) == 0x00, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, EscapeChar) == 0x08, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, FirstArgNum) == 0x09, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, NonPosParamNum) == 0x0A, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, UnboundFmtrInd) == 0x0C, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, StrSize) == 0x10, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, DataInd) == 0x18, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, pLocaleProvider) == 0x20, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, Result) == 0x28, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, Data) == 0x40, "GMsgFormat layout");
static_assert(offsetof(GMsgFormat, MemPool) == 0x1E0, "GMsgFormat layout");
