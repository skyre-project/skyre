// BSAwardsSystemUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSAwardsSystemUtility.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSAwardsSystemUtility;

struct BSAwardsSystemUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* DoInitialize;  // src: LE_MAP
    /* 002 */ void* DoClearAward;  // src: LE_MAP
    /* 003 */ void* DoDestroy;  // src: LE_MAP
    /* 004 */ void* DoRegister;  // src: LE_MAP
    /* 005 */ void* DoUnlockAward;  // src: LE_MAP
    /* 006 */ void* DoGetUltimateAwardEarned;  // src: LE_MAP
};
static_assert(sizeof(BSAwardsSystemUtility_vtbl) == 0x38, "BSAwardsSystemUtility vtable");

struct BSAwardsSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAwardsSystemUtility();            // slot 000
    virtual void DoInitialize();                        // slot 001  signature unknown
    virtual void DoClearAward();                        // slot 002  signature unknown
    virtual void DoDestroy();                           // slot 003  signature unknown
    virtual void DoRegister();                          // slot 004  signature unknown
    virtual int64_t DoUnlockAward(int a2);              // slot 005  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual void DoGetUltimateAwardEarned();            // slot 006  signature unknown

    // flat union member was: const BSAwardsSystemUtility_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAwardsSystemUtility* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14159f180
};

static_assert(sizeof(BSAwardsSystemUtility) == 0x8, "BSAwardsSystemUtility layout");
