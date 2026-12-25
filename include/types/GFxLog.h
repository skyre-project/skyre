// GFxLog -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxLog;

struct GFxLog_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxLog* self, unsigned int flags);
    /* 001 */ void* LogMessageVarg;
};
static_assert(sizeof(GFxLog_vtbl) == 0x10, "GFxLog vtable");

struct GFxLog {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxLog();                           // slot 000
    virtual void LogMessageVarg();                      // slot 001  signature unknown

    // flat union member was: const GFxLog_vtbl* vtbl;                      // classhdr: vtable access

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    void* __vftable_GFxLogBase;               // 18
};

static_assert(sizeof(GFxLog) == 0x20, "GFxLog layout");
static_assert(offsetof(GFxLog, RefCount) == 0x08, "GFxLog layout");
static_assert(offsetof(GFxLog, SType) == 0x10, "GFxLog layout");
static_assert(offsetof(GFxLog, __vftable_GFxLogBase) == 0x18, "GFxLog layout");
