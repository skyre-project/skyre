// BSResource::?A0xaea03715::DefaultLocationData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0xaea03715__DefaultLocationData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0xaea03715__DefaultLocationData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0xaea03715__DefaultLocationData(); // slot 000 (no vtable struct)

    unsigned char _pad_8[0x8];
    void* exeDirectoryLocation;               // 10  // src: GUESS (confidence: high) (location built from the module file's directory in the constructor)
    void* currentDirectoryLocation;           // 18  // src: GUESS (confidence: high) (location built from GetCurrentDirectory in the constructor)
    void* driveLocation;                      // 20  // src: GUESS (confidence: medium) (holds the new drive object that the constructor creates without a path)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource___A0xaea03715__DefaultLocationData* GameRoots(); // sub_140ed7a90
    SKD_METHOD BSResource___A0xaea03715__DefaultLocationData* Destruct_140ed7da0(char flags); // sub_140ed7da0
};

static_assert(sizeof(BSResource___A0xaea03715__DefaultLocationData) == 0x28, "BSResource___A0xaea03715__DefaultLocationData layout");
static_assert(offsetof(BSResource___A0xaea03715__DefaultLocationData, exeDirectoryLocation) == 0x10, "BSResource___A0xaea03715__DefaultLocationData layout");
static_assert(offsetof(BSResource___A0xaea03715__DefaultLocationData, currentDirectoryLocation) == 0x18, "BSResource___A0xaea03715__DefaultLocationData layout");
static_assert(offsetof(BSResource___A0xaea03715__DefaultLocationData, driveLocation) == 0x20, "BSResource___A0xaea03715__DefaultLocationData layout");
