// BSScript::ISavePatcherInterface -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__ISavePatcherInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__ISavePatcherInterface;

struct BSScript__ISavePatcherInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__ISavePatcherInterface* self, unsigned int flags);
    /* 001 */ void (*PatchStackFrame)(BSScript__ISavePatcherInterface* self, void* stackFrame, void* vm);
};
static_assert(sizeof(BSScript__ISavePatcherInterface_vtbl) == 0x10, "BSScript__ISavePatcherInterface vtable");

struct BSScript__ISavePatcherInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__ISavePatcherInterface();  // slot 000
    virtual void PatchStackFrame(void* stackFrame, void* vm); // slot 001

    // flat union member was: const BSScript__ISavePatcherInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__ISavePatcherInterface* Destruct_1409f08e0(unsigned int flags /* src: GUESS (low) */); // sub_1409f08e0
};

static_assert(sizeof(BSScript__ISavePatcherInterface) == 0x8, "BSScript__ISavePatcherInterface layout");
