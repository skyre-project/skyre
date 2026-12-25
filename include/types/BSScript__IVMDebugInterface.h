// BSScript::IVMDebugInterface -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IVMDebugInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IVMDebugInterface;

struct BSScript__IVMDebugInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IVMDebugInterface* self, unsigned int flags);
    /* 001 */ void (*DumpRunningStacksToLog)(BSScript__IVMDebugInterface* self);
};
static_assert(sizeof(BSScript__IVMDebugInterface_vtbl) == 0x10, "BSScript__IVMDebugInterface vtable");

struct BSScript__IVMDebugInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IVMDebugInterface();      // slot 000
    virtual void DumpRunningStacksToLog();              // slot 001

    // flat union member was: const BSScript__IVMDebugInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IVMDebugInterface* Destruct_141497030(char deleteFlags /* src: GUESS (high) */); // sub_141497030
};

static_assert(sizeof(BSScript__IVMDebugInterface) == 0x8, "BSScript__IVMDebugInterface layout");
