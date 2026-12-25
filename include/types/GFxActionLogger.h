// GFxActionLogger -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLog;

struct GFxActionLogger {
    void* __vftable;                          // 00
    GFxLog* pLog;                             // 08
    bool VerboseAction;                       // 10
    bool VerboseActionErrors;                 // 11
    bool UseSuffix;                           // 12
    unsigned char _pad_13[0x5];
    void* LogSuffix;                          // 18
};

static_assert(sizeof(GFxActionLogger) == 0x20, "GFxActionLogger layout");
static_assert(offsetof(GFxActionLogger, __vftable) == 0x00, "GFxActionLogger layout");
static_assert(offsetof(GFxActionLogger, pLog) == 0x08, "GFxActionLogger layout");
static_assert(offsetof(GFxActionLogger, VerboseAction) == 0x10, "GFxActionLogger layout");
static_assert(offsetof(GFxActionLogger, VerboseActionErrors) == 0x11, "GFxActionLogger layout");
static_assert(offsetof(GFxActionLogger, UseSuffix) == 0x12, "GFxActionLogger layout");
static_assert(offsetof(GFxActionLogger, LogSuffix) == 0x18, "GFxActionLogger layout");
