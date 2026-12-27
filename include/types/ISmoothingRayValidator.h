// ISmoothingRayValidator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ISmoothingRayValidator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ISmoothingRayValidator;

struct ISmoothingRayValidator_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ValidateZDelta;  // src: LE_MAP
    /* 002 */ void* ValidateCastResult;  // src: LE_MAP
};
static_assert(sizeof(ISmoothingRayValidator_vtbl) == 0x18, "ISmoothingRayValidator vtable");

struct ISmoothingRayValidator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ISmoothingRayValidator();           // slot 000
    virtual void ValidateZDelta();                      // slot 001  signature unknown
    virtual void ValidateCastResult();                  // slot 002  signature unknown

    // flat union member was: const ISmoothingRayValidator_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ISmoothingRayValidator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141243c00
};

static_assert(sizeof(ISmoothingRayValidator) == 0x8, "ISmoothingRayValidator layout");
