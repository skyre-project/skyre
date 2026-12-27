// PreloadResponsesInitializationPolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/PreloadResponsesInitializationPolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct PreloadResponsesInitializationPolicy;

struct PreloadResponsesInitializationPolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PreloadResponsesInitializationPolicy* self, unsigned int flags);
};
static_assert(sizeof(PreloadResponsesInitializationPolicy_vtbl) == 0x8, "PreloadResponsesInitializationPolicy vtable");

struct PreloadResponsesInitializationPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PreloadResponsesInitializationPolicy(); // slot 000

    // flat union member was: const PreloadResponsesInitializationPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PreloadResponsesInitializationPolicy* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407db160
};

static_assert(sizeof(PreloadResponsesInitializationPolicy) == 0x8, "PreloadResponsesInitializationPolicy layout");
