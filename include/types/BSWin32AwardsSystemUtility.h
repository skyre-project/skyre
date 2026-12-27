// BSWin32AwardsSystemUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32AwardsSystemUtility.cpp;
// keep it in step with the class file.
// REAL BASES: BSAwardsSystemUtility at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAwardsSystemUtility=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAwardsSystemUtility.h"

struct BSWin32AwardsSystemUtility;

struct BSWin32AwardsSystemUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* DoInitialize;  // src: LE_MAP
    /* 002 */ void* DoClearAward;  // src: LE_MAP
    /* 003 */ void* DoDestroy;  // src: LE_MAP
    /* 004 */ void* DoRegister;  // src: LE_MAP
    /* 005 */ void* DoUnlockAward;  // src: LE_MAP
    /* 006 */ void* DoGetUltimateAwardEarned;  // src: LE_MAP
};
static_assert(sizeof(BSWin32AwardsSystemUtility_vtbl) == 0x38, "BSWin32AwardsSystemUtility vtable");

struct BSWin32AwardsSystemUtility : public BSAwardsSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32AwardsSystemUtility();       // slot 000
    virtual void DoInitialize() override;               // slot 001  retail: sub_14159f1f0
    virtual void DoClearAward() override;               // slot 002  retail: sub_14159f200
    virtual void DoDestroy() override;                  // slot 003  retail: sub_14159f280
    virtual void DoRegister() override;                 // slot 004  retail: sub_14159f290
    virtual int64_t DoUnlockAward(int a2) override;     // slot 005  retail: sub_14159f2a0
    virtual void DoGetUltimateAwardEarned() override;   // slot 006  retail: sub_14159f320

    // flat union member was: const BSWin32AwardsSystemUtility_vtbl* vtbl;  // classhdr: vtable access

    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWin32AwardsSystemUtility* BSInputEventUser(); // sub_14159f1b0
    SKD_METHOD void* DoClearAward(int achievementId /* src: GUESS (medium) */);          // sub_14159f200
    SKD_METHOD void* ClearNewAchievement(int achievementIndex /* src: GUESS (high) (%d in NEW_ACHIEVEMENT_%d_0 format) */);     // sub_14159f2a0
    SKD_METHOD BSWin32AwardsSystemUtility* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14159f390
};

static_assert(sizeof(BSWin32AwardsSystemUtility) == 0x10, "BSWin32AwardsSystemUtility layout");
static_assert(offsetof(BSWin32AwardsSystemUtility, unk08) == 0x08, "BSWin32AwardsSystemUtility layout");
