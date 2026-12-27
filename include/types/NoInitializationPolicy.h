// NoInitializationPolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/NoInitializationPolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NoInitializationPolicy;

struct NoInitializationPolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NoInitializationPolicy* self, unsigned int flags);
};
static_assert(sizeof(NoInitializationPolicy_vtbl) == 0x8, "NoInitializationPolicy vtable");

struct NoInitializationPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NoInitializationPolicy();           // slot 000

    // flat union member was: const NoInitializationPolicy_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NoInitializationPolicy* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407db130
};

static_assert(sizeof(NoInitializationPolicy) == 0x8, "NoInitializationPolicy layout");
