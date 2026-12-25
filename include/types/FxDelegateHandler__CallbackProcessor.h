// FxDelegateHandler::CallbackProcessor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/FxDelegateHandler__CallbackProcessor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct FxDelegateHandler__CallbackProcessor;

struct FxDelegateHandler__CallbackProcessor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FxDelegateHandler__CallbackProcessor* self, unsigned int flags);
    /* 001 */ void (*Process)(FxDelegateHandler__CallbackProcessor* self, void* methodName, void* method);
};
static_assert(sizeof(FxDelegateHandler__CallbackProcessor_vtbl) == 0x10, "FxDelegateHandler__CallbackProcessor vtable");

struct FxDelegateHandler__CallbackProcessor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FxDelegateHandler__CallbackProcessor(); // slot 000
    virtual void Process(void* methodName, void* method); // slot 001

    // flat union member was: const FxDelegateHandler__CallbackProcessor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FxDelegateHandler__CallbackProcessor* Destruct_14117b240(char freeMemory /* src: GUESS (medium) */); // sub_14117b240
};

static_assert(sizeof(FxDelegateHandler__CallbackProcessor) == 0x8, "FxDelegateHandler__CallbackProcessor layout");
