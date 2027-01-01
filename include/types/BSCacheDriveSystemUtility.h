// BSCacheDriveSystemUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSCacheDriveSystemUtility.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSCacheDriveSystemUtility;

struct BSCacheDriveSystemUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
};
static_assert(sizeof(BSCacheDriveSystemUtility_vtbl) == 0x20, "BSCacheDriveSystemUtility vtable");

struct BSCacheDriveSystemUtility {
    unsigned char _pad_8[0xC];
    uint32_t cacheDriveStatus_;               // 14  src: FO4_PDB (confidence: medium) BSCacheDriveSystemUtility::eCacheDriveStatus_
    bool isActive;                            // 18  src: FO4_PDB (confidence: medium) BSCacheDriveSystemUtility::bIsActive
    bool clearOnInit;                         // 19  src: FO4_PDB (confidence: medium) BSCacheDriveSystemUtility::bClearOnInit
    unsigned char _pad_1A[0x6];
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSCacheDriveSystemUtility();        // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown

    // flat union member was: const BSCacheDriveSystemUtility_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSCacheDriveSystemUtility* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14159ef50
    SKD_METHOD void Destruct_14159ee80();               // sub_14159ee80
    SKD_METHOD void Initialize(unsigned char abClearCacheDrive /* name src: FO4_PDB */); // sub_14159eea0
    SKD_METHOD void* Construct_14159ef30();             // sub_14159ef30
};

static_assert(sizeof(BSCacheDriveSystemUtility) == 0x20, "BSCacheDriveSystemUtility layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
