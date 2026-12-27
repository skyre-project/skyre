// BSDiscBootSystemUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDiscBootSystemUtility.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSDiscBootSystemUtility;

struct BSDiscBootSystemUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Initialize;  // src: LE_MAP
    /* 002 */ void* Destroy;  // src: FO4_PDB
};
static_assert(sizeof(BSDiscBootSystemUtility_vtbl) == 0x18, "BSDiscBootSystemUtility vtable");

struct BSDiscBootSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDiscBootSystemUtility();          // slot 000
    virtual void Initialize();                          // slot 001  signature unknown
    virtual void Destroy();                             // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const BSDiscBootSystemUtility_vtbl* vtbl;     // classhdr: vtable access

    uint8_t titleID;                          // 08  std::uint8_t  // src: FO4_PDB (confidence: high) BSDiscBootSystemUtility::cTitleID (filled only while empty, just before the lead title id, in Initialize)
    unsigned char _pad_9[0x3F];
    uint8_t leadTitleID[68];                  // 48  std::uint8_t [0x44]  // src: FO4_PDB (confidence: medium) BSDiscBootSystemUtility::cLeadTitleID (old: unk48)
    uint32_t parentalLevel;                   // 8C  std::uint32_t  // src: FO4_PDB +0x8C (old: unk8C)
    int8_t allowDiscEjectChange;              // 90  std::int8_t  // src: FO4_PDB +0x90 (old: unk90)
    unsigned char _pad_91[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Initialize(const char* src /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */); // sub_14159f620
    SKD_METHOD BSDiscBootSystemUtility* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_14159f700
    SKD_METHOD void Destruct_14159f600();               // sub_14159f600
};

static_assert(sizeof(BSDiscBootSystemUtility) == 0x98, "BSDiscBootSystemUtility layout");
static_assert(offsetof(BSDiscBootSystemUtility, titleID) == 0x08, "BSDiscBootSystemUtility layout");
static_assert(offsetof(BSDiscBootSystemUtility, leadTitleID) == 0x48, "BSDiscBootSystemUtility layout");
static_assert(offsetof(BSDiscBootSystemUtility, parentalLevel) == 0x8C, "BSDiscBootSystemUtility layout");
static_assert(offsetof(BSDiscBootSystemUtility, allowDiscEjectChange) == 0x90, "BSDiscBootSystemUtility layout");
