// BSResource::LocationTraverser -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__LocationTraverser.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResource__LocationTraverser;

struct BSResource__LocationTraverser_vtbl {
    /* 000 */ void (*ProcessName)(BSResource__LocationTraverser* self, const char* name, void* location);
};
static_assert(sizeof(BSResource__LocationTraverser_vtbl) == 0x8, "BSResource__LocationTraverser vtable");

struct BSResource__LocationTraverser {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__LocationTraverser();    // slot 000

    // flat union member was: const BSResource__LocationTraverser_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ** LocationTraverser();             // sub_140ed07f0
    SKD_METHOD BSResource__LocationTraverser* Destruct_140ed0d70(unsigned int flags /* src: GUESS (medium) (delete flag, bit 0 frees) */); // sub_140ed0d70
};

static_assert(sizeof(BSResource__LocationTraverser) == 0x8, "BSResource__LocationTraverser layout");
