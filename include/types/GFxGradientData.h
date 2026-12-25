// GFxGradientData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c848: stored by GFxGradientData::~GFxGradientData (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxGradientData table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxGradientRecord;
struct GFxGradientData;

struct GFxGradientData_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxGradientData_vtbl) == 0x8, "GFxGradientData vtable");

struct GFxGradientData {
    union {
    void* __vftable;                          // 00
    const GFxGradientData_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    bool LinearRGB;                           // 10
    uint8_t Type;                             // 11
    uint16_t RecordCount;                     // 12
    unsigned char _pad_14[0x4];
    GFxGradientRecord* pRecords;              // 18
    float FocalRatio;                         // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(GFxGradientData) == 0x28, "GFxGradientData layout");
static_assert(offsetof(GFxGradientData, __vftable) == 0x00, "GFxGradientData layout");
static_assert(offsetof(GFxGradientData, RefCount) == 0x08, "GFxGradientData layout");
static_assert(offsetof(GFxGradientData, LinearRGB) == 0x10, "GFxGradientData layout");
static_assert(offsetof(GFxGradientData, Type) == 0x11, "GFxGradientData layout");
static_assert(offsetof(GFxGradientData, RecordCount) == 0x12, "GFxGradientData layout");
static_assert(offsetof(GFxGradientData, pRecords) == 0x18, "GFxGradientData layout");
static_assert(offsetof(GFxGradientData, FocalRatio) == 0x20, "GFxGradientData layout");
