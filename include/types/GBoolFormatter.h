// GBoolFormatter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMsgFormat;

struct GBoolFormatter {
    void* __vftable;                          // 00
    GMsgFormat* pParentFmt;                   // 08
    bool IsConverted;                         // 10
    unsigned char _pad_11[0xF];
    unsigned char result[0x10];                        // 20
};

static_assert(sizeof(GBoolFormatter) == 0x30, "GBoolFormatter layout");
static_assert(offsetof(GBoolFormatter, __vftable) == 0x00, "GBoolFormatter layout");
static_assert(offsetof(GBoolFormatter, pParentFmt) == 0x08, "GBoolFormatter layout");
static_assert(offsetof(GBoolFormatter, IsConverted) == 0x10, "GBoolFormatter layout");
static_assert(offsetof(GBoolFormatter, result) == 0x20, "GBoolFormatter layout");
