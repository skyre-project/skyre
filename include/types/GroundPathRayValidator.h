// GroundPathRayValidator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/GroundPathRayValidator.cpp;
// keep it in step with the class file.
// REAL BASES: ISmoothingRayValidator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ISmoothingRayValidator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ISmoothingRayValidator.h"

struct GroundPathRayValidator;

struct GroundPathRayValidator_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ValidateZDelta;  // src: LE_MAP
    /* 002 */ void* ValidateCastResult;  // src: LE_MAP
};
static_assert(sizeof(GroundPathRayValidator_vtbl) == 0x18, "GroundPathRayValidator vtable");

struct GroundPathRayValidator : public ISmoothingRayValidator {
    float goalZDelta;                         // 08  src: FO4_PDB (confidence: medium) GroundPathRayValidator::fGoalZDelta
    unsigned char _pad_C[0x4];
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GroundPathRayValidator();           // slot 000
    virtual void ValidateZDelta() override;             // slot 001  retail: sub_141241420
    virtual void ValidateCastResult() override;         // slot 002  retail: sub_141241490

    // flat union member was: const GroundPathRayValidator_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD GroundPathRayValidator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141243ba0
    SKD_METHOD bool ValidateZDelta_141241420(float* origin /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */); // sub_141241420
    SKD_METHOD bool ValidateCastResult_141241490(void* a2__p, void* a3__p); // sub_141241490
};

static_assert(sizeof(GroundPathRayValidator) == 0x10, "GroundPathRayValidator layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
