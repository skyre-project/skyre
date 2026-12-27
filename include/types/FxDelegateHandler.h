// FxDelegateHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/FxDelegateHandler.cpp;
// keep it in step with the class file.
// REAL BASES: GRefCountBase (the family header of GRefCountBase<FxDelegateHandler,2>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at GRefCountBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/GRefCountBase.h"

struct FxDelegateHandler;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct FxDelegateHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FxDelegateHandler* self, unsigned int flags);
    /* 001 */ void (*Accept)(FxDelegateHandler* self, void* cbReg);
};
static_assert(sizeof(FxDelegateHandler_vtbl) == 0x10, "FxDelegateHandler vtable");

struct FxDelegateHandler : public GRefCountBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FxDelegateHandler();                // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg); // slot 001  signature: slot_sigs.csv (sigunify)

    // flat union member was: const FxDelegateHandler_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FxDelegateHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_14091d8c0
};

static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler layout");
static_assert(offsetof(FxDelegateHandler, _refCount) == 0x08, "FxDelegateHandler layout");
static_assert(offsetof(FxDelegateHandler, _pad0C) == 0x0C, "FxDelegateHandler layout");
