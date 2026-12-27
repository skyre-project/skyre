// BSWin32GameDataSystemUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32GameDataSystemUtility.cpp;
// keep it in step with the class file.
// REAL BASES: BSGameDataSystemUtility at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSGameDataSystemUtility=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSGameDataSystemUtility.h"

struct BSWin32GameDataSystemUtility;

struct BSWin32GameDataSystemUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* DoMessage;  // src: LE_MAP
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
};
static_assert(sizeof(BSWin32GameDataSystemUtility_vtbl) == 0x30, "BSWin32GameDataSystemUtility vtable");

struct BSWin32GameDataSystemUtility : public BSGameDataSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32GameDataSystemUtility();     // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_14159f090

    // flat union member was: const BSWin32GameDataSystemUtility_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWin32GameDataSystemUtility* Construct();               // sub_14159f040
    SKD_METHOD BSWin32GameDataSystemUtility* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14159f0a0
};

static_assert(sizeof(BSWin32GameDataSystemUtility) == 0x6D8, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, unk08) == 0x08, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, newGameData) == 0x0A, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, gameDataStatus) == 0x0C, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, unk10) == 0x10, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, totalModSpaceKB) == 0x430, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, unk438) == 0x438, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, numCacheDrivePartitions) == 0x440, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, unk448) == 0x448, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, unk450) == 0x450, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, modsStagingDirectory) == 0x454, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, unk558) == 0x558, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, unk660) == 0x660, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, unk678) == 0x678, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, unk680) == 0x680, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, addedSearchPaths) == 0x698, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, searchPathAddedCallback) == 0x6B0, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, installedDlcIds) == 0x6B8, "BSWin32GameDataSystemUtility layout");
static_assert(offsetof(BSWin32GameDataSystemUtility, dlcAddedCallback) == 0x6D0, "BSWin32GameDataSystemUtility layout");
