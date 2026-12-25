// Json::LogicError -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: Json__Exception at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Json__Exception=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/Json__Exception.h"

struct Json__LogicError;

struct Json__LogicError_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(Json__LogicError_vtbl) == 0x10, "Json__LogicError vtable");

struct Json__LogicError : public Json__Exception {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__LogicError();                 // slot 000

    // flat union member was: const Json__LogicError_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(Json__LogicError) == 0x18, "Json__LogicError layout");
static_assert(offsetof(Json__LogicError, unk08) == 0x08, "Json__LogicError layout");
static_assert(offsetof(Json__LogicError, unk10) == 0x10, "Json__LogicError layout");
