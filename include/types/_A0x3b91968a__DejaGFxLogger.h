// ?A0x3b91968a::DejaGFxLogger -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: GFxLog at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at GFxLog=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/GFxLog.h"

struct _A0x3b91968a__DejaGFxLogger;

struct _A0x3b91968a__DejaGFxLogger_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x3b91968a__DejaGFxLogger* self, unsigned int flags);
    /* 001 */ void* LogMessageVarg;
};
static_assert(sizeof(_A0x3b91968a__DejaGFxLogger_vtbl) == 0x10, "_A0x3b91968a__DejaGFxLogger vtable");

struct _A0x3b91968a__DejaGFxLogger : public GFxLog {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3b91968a__DejaGFxLogger();      // slot 000
    virtual void LogMessageVarg() override;             // slot 001  retail: sub_141172a30

    // flat union member was: const _A0x3b91968a__DejaGFxLogger_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x3b91968a__DejaGFxLogger) == 0x20, "_A0x3b91968a__DejaGFxLogger layout");
static_assert(offsetof(_A0x3b91968a__DejaGFxLogger, RefCount) == 0x08, "_A0x3b91968a__DejaGFxLogger layout");
static_assert(offsetof(_A0x3b91968a__DejaGFxLogger, SType) == 0x10, "_A0x3b91968a__DejaGFxLogger layout");
static_assert(offsetof(_A0x3b91968a__DejaGFxLogger, __vftable_GFxLogBase) == 0x18, "_A0x3b91968a__DejaGFxLogger layout");
