// BSStreamSystemUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/BSStreamSystemUtility.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSStreamSystemUtility;

struct BSStreamSystemUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(BSStreamSystemUtility_vtbl) == 0x48, "BSStreamSystemUtility vtable");

struct BSStreamSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSStreamSystemUtility();            // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown

    // flat union member was: const BSStreamSystemUtility_vtbl* vtbl;       // classhdr: vtable access

    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool RefreshCachedFlag();                // sub_14159ded0
    SKD_METHOD BSStreamSystemUtility* DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */);       // sub_14159df20
};

static_assert(sizeof(BSStreamSystemUtility) == 0x10, "BSStreamSystemUtility layout");
static_assert(offsetof(BSStreamSystemUtility, unk08) == 0x08, "BSStreamSystemUtility layout");
