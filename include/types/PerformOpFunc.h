// PerformOpFunc -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct PerformOpFunc;

struct PerformOpFunc_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PerformOpFunc* self, unsigned int flags);
    /* 001 */ bool (*operator_)(PerformOpFunc* self);
};
static_assert(sizeof(PerformOpFunc_vtbl) == 0x10, "PerformOpFunc vtable");

struct PerformOpFunc {
    union {
    void* __vftable;                          // 00
    const PerformOpFunc_vtbl* vtbl;
    };
};

static_assert(sizeof(PerformOpFunc) == 0x8, "PerformOpFunc layout");
static_assert(offsetof(PerformOpFunc, __vftable) == 0x00, "PerformOpFunc layout");
