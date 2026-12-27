// ICheckEndReachedFunctorMapper -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ICheckEndReachedFunctorMapper.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ICheckEndReachedFunctorMapper;

struct ICheckEndReachedFunctorMapper_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetCheckEndReachedFunctorIndex;  // src: LE_MAP
    /* 002 */ void* GetCheckEndReachedFunctorFromIndex;  // src: LE_MAP
};
static_assert(sizeof(ICheckEndReachedFunctorMapper_vtbl) == 0x18, "ICheckEndReachedFunctorMapper vtable");

struct ICheckEndReachedFunctorMapper {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ICheckEndReachedFunctorMapper();    // slot 000
    virtual void GetCheckEndReachedFunctorIndex();      // slot 001  signature unknown
    virtual void GetCheckEndReachedFunctorFromIndex();  // slot 002  signature unknown

    // flat union member was: const ICheckEndReachedFunctorMapper_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ICheckEndReachedFunctorMapper* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1411d2b90
};

static_assert(sizeof(ICheckEndReachedFunctorMapper) == 0x8, "ICheckEndReachedFunctorMapper layout");
