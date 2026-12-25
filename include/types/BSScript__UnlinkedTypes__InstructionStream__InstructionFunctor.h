// BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor;

struct BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
    /* 002 */ void* operator___2;  // src: LE_MAP
};
static_assert(sizeof(BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor_vtbl) == 0x18, "BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor vtable");

struct BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor(); // slot 000
    virtual void operator__();                          // slot 001  signature unknown
    virtual void operator___2();                        // slot 002  signature unknown

    // flat union member was: const BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor* Destruct_1414dc900(char flags /* src: GUESS (high) */); // sub_1414dc900
};

static_assert(sizeof(BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor) == 0x8, "BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor layout");
