// ResponseDefinitionMissPolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ResponseDefinitionMissPolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ResponseDefinitionMissPolicy;

struct ResponseDefinitionMissPolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ResponseDefinitionMissPolicy* self, unsigned int flags);
};
static_assert(sizeof(ResponseDefinitionMissPolicy_vtbl) == 0x8, "ResponseDefinitionMissPolicy vtable");

struct ResponseDefinitionMissPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ResponseDefinitionMissPolicy();     // slot 000

    // flat union member was: const ResponseDefinitionMissPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ResponseDefinitionMissPolicy* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1407db190
};

static_assert(sizeof(ResponseDefinitionMissPolicy) == 0x8, "ResponseDefinitionMissPolicy layout");
