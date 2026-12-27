// HandlerCreationMissPolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/HandlerCreationMissPolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct HandlerCreationMissPolicy;

struct HandlerCreationMissPolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HandlerCreationMissPolicy* self, unsigned int flags);
};
static_assert(sizeof(HandlerCreationMissPolicy_vtbl) == 0x8, "HandlerCreationMissPolicy vtable");

struct HandlerCreationMissPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HandlerCreationMissPolicy();        // slot 000

    // flat union member was: const HandlerCreationMissPolicy_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HandlerCreationMissPolicy* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407db100
};

static_assert(sizeof(HandlerCreationMissPolicy) == 0x8, "HandlerCreationMissPolicy layout");
