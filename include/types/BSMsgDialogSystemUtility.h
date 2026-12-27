// BSMsgDialogSystemUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMsgDialogSystemUtility.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSMsgDialogSystemUtility;

struct BSMsgDialogSystemUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* RunDialog;  // src: LE_MAP
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* ResetProgressBar;  // src: LE_MAP
    /* 005 */ void* vf5;
};
static_assert(sizeof(BSMsgDialogSystemUtility_vtbl) == 0x30, "BSMsgDialogSystemUtility vtable");

struct BSMsgDialogSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMsgDialogSystemUtility();         // slot 000
    virtual void RunDialog();                           // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void ResetProgressBar();                    // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown

    // flat union member was: const BSMsgDialogSystemUtility_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSMsgDialogSystemUtility* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14159f440
};

static_assert(sizeof(BSMsgDialogSystemUtility) == 0x8, "BSMsgDialogSystemUtility layout");
