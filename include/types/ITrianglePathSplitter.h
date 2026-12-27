// ITrianglePathSplitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ITrianglePathSplitter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ITrianglePathSplitter;

struct ITrianglePathSplitter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ShouldSplit;  // src: LE_MAP
    /* 002 */ void* GetRayValidatorAndNodeGeneratorForSegment;  // src: LE_MAP
};
static_assert(sizeof(ITrianglePathSplitter_vtbl) == 0x18, "ITrianglePathSplitter vtable");

struct ITrianglePathSplitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ITrianglePathSplitter();            // slot 000
    virtual void ShouldSplit();                         // slot 001  signature unknown
    virtual void GetRayValidatorAndNodeGeneratorForSegment(); // slot 002  signature unknown

    // flat union member was: const ITrianglePathSplitter_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ITrianglePathSplitter* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1411c5430
};

static_assert(sizeof(ITrianglePathSplitter) == 0x8, "ITrianglePathSplitter layout");
