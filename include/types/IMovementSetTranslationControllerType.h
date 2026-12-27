// IMovementSetTranslationControllerType -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetTranslationControllerType.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementInterface.h"

struct IMovementSetTranslationControllerType;

struct IMovementSetTranslationControllerType_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetTranslationControllerType;
};
static_assert(sizeof(IMovementSetTranslationControllerType_vtbl) == 0x10, "IMovementSetTranslationControllerType vtable");

struct IMovementSetTranslationControllerType : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetTranslationControllerType(); // slot 000
    virtual void SetTranslationControllerType();                                 // slot 001  signature unknown

    // flat union member was: const IMovementSetTranslationControllerType_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetTranslationControllerType* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_141221be0
};

static_assert(sizeof(IMovementSetTranslationControllerType) == 0x8, "IMovementSetTranslationControllerType layout");
