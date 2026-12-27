// BSScript::IFunctionArguments -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IFunctionArguments.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IFunctionArguments;

struct BSScript__IFunctionArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IFunctionArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(BSScript__IFunctionArguments* self);
};
static_assert(sizeof(BSScript__IFunctionArguments_vtbl) == 0x10, "BSScript__IFunctionArguments vtable");

struct BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IFunctionArguments();     // slot 000
    virtual bool operator_();                           // slot 001

    // flat union member was: const BSScript__IFunctionArguments_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IFunctionArguments* sub_140384ad0(unsigned int flags /* src: GUESS (medium) */); // sub_140384ad0
};

static_assert(sizeof(BSScript__IFunctionArguments) == 0x8, "BSScript__IFunctionArguments layout");
