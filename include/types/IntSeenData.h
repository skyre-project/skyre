// IntSeenData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/IntSeenData.cpp;
// keep it in step with the class file.
// REAL BASES: SeenData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SeenData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SeenData.h"

struct IntSeenData;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct IntSeenData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SaveGame;  // src: LE_MAP
    /* 002 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(IntSeenData_vtbl) == 0x18, "IntSeenData vtable");

struct IntSeenData : public SeenData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IntSeenData();                      // slot 000
    virtual void SaveGame(void* a2) override;           // slot 001  retail: sub_1406668f0
    virtual void LoadGame(BGSLoadFormBuffer* a2) override; // slot 002  retail: sub_1406669c0

    // flat union member was: const IntSeenData_vtbl* vtbl;                 // classhdr: vtable access

    unsigned char seenBits[0x20];             // 08  // src: FO4_PDB (confidence: high) IntSeenData::pSeenBits (32 byte block saved and loaded after the section coordinates in both games)
    unsigned char sectionX[0x1];              // 28  // src: FO4_PDB (confidence: high) IntSeenData::cSectionX (first constructor argument, saved first for each node in both games)
    unsigned char sectionY[0x7];              // 29  // src: FO4_PDB (confidence: high) IntSeenData::cSectionY (second constructor argument, saved second for each node in both games)
    void* nextSection;                        // 30  // src: FNV_XBOX_PDB +0x30 (old: unk30)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IntSeenData* Construct(char flag0 /* src: GUESS (low) */, char flag1 /* src: GUESS (low) */);           // sub_140666870
    SKD_METHOD void** Destruct();                       // sub_1406668b0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1406668f0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */);  // sub_1406669c0
    SKD_METHOD IntSeenData* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_140666ae0
};

static_assert(sizeof(IntSeenData) == 0x38, "IntSeenData layout");
static_assert(offsetof(IntSeenData, nextSection) == 0x30, "IntSeenData layout");
