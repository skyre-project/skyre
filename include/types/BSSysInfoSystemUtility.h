// BSSysInfoSystemUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSysInfoSystemUtility.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSysInfoSystemUtility;

struct BSSysInfoSystemUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(BSSysInfoSystemUtility_vtbl) == 0x18, "BSSysInfoSystemUtility vtable");

struct BSSysInfoSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSysInfoSystemUtility();           // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const BSSysInfoSystemUtility_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSysInfoSystemUtility* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14159e2b0
    SKD_METHOD void Construct_14159e050();              // sub_14159e050
    static __declspec(noinline) BSSysInfoSystemUtility* QInstance(); // sub_14159dfc0
};

static_assert(sizeof(BSSysInfoSystemUtility) == 0x8, "BSSysInfoSystemUtility layout");
