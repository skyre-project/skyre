// FindFormTypeHelper -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct FindFormTypeHelper;

struct FindFormTypeHelper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FindFormTypeHelper* self, unsigned int flags);
};
static_assert(sizeof(FindFormTypeHelper_vtbl) == 0x8, "FindFormTypeHelper vtable");

struct FindFormTypeHelper {
    union {
    void* __vftable;                          // 00
    const FindFormTypeHelper_vtbl* vtbl;
    };
    char* textToMatch;                        // 08
    clib::BV_FindFormTypeHelper_type type;    // 10  FormType (view: our accesses)
};

static_assert(sizeof(FindFormTypeHelper) == 0x18, "FindFormTypeHelper layout");
static_assert(offsetof(FindFormTypeHelper, __vftable) == 0x00, "FindFormTypeHelper layout");
static_assert(offsetof(FindFormTypeHelper, textToMatch) == 0x08, "FindFormTypeHelper layout");
static_assert(offsetof(FindFormTypeHelper, type) == 0x10, "FindFormTypeHelper layout");
