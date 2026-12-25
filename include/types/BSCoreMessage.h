// BSCoreMessage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSCoreMessage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSCoreMessage;

struct BSCoreMessage_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(BSCoreMessage_vtbl) == 0x28, "BSCoreMessage vtable");

struct BSCoreMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSCoreMessage();                    // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown

    // flat union member was: const BSCoreMessage_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSCoreMessage* DeletingDtor(unsigned char flags);       // sub_140ce1ce0
    static SKD_METHOD void*** QInstance();              // sub_140ce1760
};

static_assert(sizeof(BSCoreMessage) == 0x8, "BSCoreMessage layout");
