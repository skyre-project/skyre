// BSScript::IObjectProcessor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IObjectProcessor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IObjectProcessor;

struct BSScript__IObjectProcessor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IObjectProcessor* self, unsigned int flags);
    /* 001 */ void* (*Clone)(BSScript__IObjectProcessor* self);
    /* 002 */ void (*SetLoader)(BSScript__IObjectProcessor* self, void* loader);
    /* 003 */ bool (*Process)(BSScript__IObjectProcessor* self, void* className);
};
static_assert(sizeof(BSScript__IObjectProcessor_vtbl) == 0x20, "BSScript__IObjectProcessor vtable");

struct BSScript__IObjectProcessor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IObjectProcessor();       // slot 000
    virtual void* Clone();                              // slot 001
    virtual void SetLoader(void* loader);               // slot 002
    virtual bool Process(void* className);              // slot 003

    // flat union member was: const BSScript__IObjectProcessor_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1414c79e0();               // sub_1414c79e0
    SKD_METHOD BSScript__IObjectProcessor* Destruct_1414c8990(char flag /* src: GUESS (medium) */); // sub_1414c8990
};

static_assert(sizeof(BSScript__IObjectProcessor) == 0x8, "BSScript__IObjectProcessor layout");
