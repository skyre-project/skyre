// BSScript::UnlinkedTypes::Function::ConvertTypeFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes__Function__ConvertTypeFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__UnlinkedTypes__Function__ConvertTypeFunctor;

struct BSScript__UnlinkedTypes__Function__ConvertTypeFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__UnlinkedTypes__Function__ConvertTypeFunctor* self, unsigned int flags);
    /* 001 */ bool (*ConvertVariableType)(BSScript__UnlinkedTypes__Function__ConvertTypeFunctor* self, void* typeAsString, void* typeOut);
};
static_assert(sizeof(BSScript__UnlinkedTypes__Function__ConvertTypeFunctor_vtbl) == 0x10, "BSScript__UnlinkedTypes__Function__ConvertTypeFunctor vtable");

struct BSScript__UnlinkedTypes__Function__ConvertTypeFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__UnlinkedTypes__Function__ConvertTypeFunctor(); // slot 000
    virtual bool ConvertVariableType(void* typeAsString, void* typeOut); // slot 001

    // flat union member was: const BSScript__UnlinkedTypes__Function__ConvertTypeFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__UnlinkedTypes__Function__ConvertTypeFunctor* Destruct_1414a1520(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1414a1520
};

static_assert(sizeof(BSScript__UnlinkedTypes__Function__ConvertTypeFunctor) == 0x8, "BSScript__UnlinkedTypes__Function__ConvertTypeFunctor layout");
