// BSSystemUtilitiesStrings -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSystemUtilitiesStrings.cpp, src/game/misc/BSSystemUtilitiesStrings_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSystemUtilitiesStrings;

struct BSSystemUtilitiesStrings_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Initialize;  // src: LE_MAP
    /* 002 */ void* Destroy;  // src: LE_MAP
};
static_assert(sizeof(BSSystemUtilitiesStrings_vtbl) == 0x18, "BSSystemUtilitiesStrings vtable");

struct BSSystemUtilitiesStrings {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSystemUtilitiesStrings();         // slot 000
    virtual void Initialize();                          // slot 001  signature unknown
    virtual void Destroy();                             // slot 002  signature unknown

    // flat union member was: const BSSystemUtilitiesStrings_vtbl* vtbl;    // classhdr: vtable access

    char* strings[19];                        // 08  // src: EXE (ReleaseEntries frees 19 texts from here on)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ReleaseEntries();                   // sub_14159dc30
    SKD_METHOD BSSystemUtilitiesStrings* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14159de20
    __declspec(noinline) void SetString(int slotIndex /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */);     // sub_14159dcc0
};

static_assert(sizeof(BSSystemUtilitiesStrings) == 0xA0, "BSSystemUtilitiesStrings layout");
