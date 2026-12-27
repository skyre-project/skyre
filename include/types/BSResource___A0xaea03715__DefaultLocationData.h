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
    void* exeLocation;                        // 10  // src: FO4_PDB (confidence: high) DefaultLocationData::pExeLocation (built from the module directory; first of a three-member run)
    void* workingDirLocation;                 // 18  // src: FO4_PDB (confidence: high) DefaultLocationData::pWorkingDirLocation (built from the current directory; second of a three-member run)
    void* cacheDriveLocation;                 // 20  // src: FO4_PDB (confidence: high) DefaultLocationData::pCacheDriveLocation (holds the new drive object; third of a three-member run)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource___A0xaea03715__DefaultLocationData* GameRoots(); // sub_140ed7a90
    SKD_METHOD BSResource___A0xaea03715__DefaultLocationData* Destruct_140ed7da0(unsigned int flags); // sub_140ed7da0
};

static_assert(sizeof(BSResource___A0xaea03715__DefaultLocationData) == 0x28, "BSResource___A0xaea03715__DefaultLocationData layout");
static_assert(offsetof(BSResource___A0xaea03715__DefaultLocationData, exeLocation) == 0x10, "BSResource___A0xaea03715__DefaultLocationData layout");
static_assert(offsetof(BSResource___A0xaea03715__DefaultLocationData, workingDirLocation) == 0x18, "BSResource___A0xaea03715__DefaultLocationData layout");
static_assert(offsetof(BSResource___A0xaea03715__DefaultLocationData, cacheDriveLocation) == 0x20, "BSResource___A0xaea03715__DefaultLocationData layout");
