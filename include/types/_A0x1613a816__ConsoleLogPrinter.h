// ?A0x1613a816::ConsoleLogPrinter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IStringForwarder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IStringForwarder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IStringForwarder.h"

struct _A0x1613a816__ConsoleLogPrinter;

struct _A0x1613a816__ConsoleLogPrinter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Forward;  // src: LE_MAP
};
static_assert(sizeof(_A0x1613a816__ConsoleLogPrinter_vtbl) == 0x10, "_A0x1613a816__ConsoleLogPrinter vtable");

struct _A0x1613a816__ConsoleLogPrinter : public IStringForwarder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x1613a816__ConsoleLogPrinter();  // slot 000
    virtual void Forward() override;                    // slot 001  retail: sub_14090d590

    // flat union member was: const _A0x1613a816__ConsoleLogPrinter_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x1613a816__ConsoleLogPrinter) == 0x8, "_A0x1613a816__ConsoleLogPrinter layout");
