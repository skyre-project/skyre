// Json::Writer -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Json__Writer;

struct Json__Writer_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* write;  // src: EXE
};
static_assert(sizeof(Json__Writer_vtbl) == 0x10, "Json__Writer vtable");

struct Json__Writer {
    union {
    void* __vftable;                          // 00
    const Json__Writer_vtbl* vtbl;
    };
};

static_assert(sizeof(Json__Writer) == 0x8, "Json__Writer layout");
static_assert(offsetof(Json__Writer, __vftable) == 0x00, "Json__Writer layout");
