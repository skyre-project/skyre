// SeenData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SeenData.cpp, src/shared/tesforms/SeenData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SeenData;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct SeenData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SaveGame;  // src: LE_MAP
    /* 002 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(SeenData_vtbl) == 0x18, "SeenData vtable");

struct SeenData {
    unsigned char seenBits[0x20];             // 08  // src: FO4_PDB (confidence: high) IntSeenData::pSeenBits (32 byte block saved and loaded after the section coordinates in both games)
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SeenData();                         // slot 000
    virtual void SaveGame(void* a2);                    // slot 001  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual void LoadGame(BGSLoadFormBuffer* a2);       // slot 002  signature: slot_sigs.csv (LE_MAP: SeenData::LoadGame)

    // flat union member was: const SeenData_vtbl* vtbl;                    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* SaveDataEndian(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */);       // sub_140666820
    SKD_METHOD SeenData* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140666b40
    SKD_METHOD bool UpdateSeenData(float* aCoord /* name src: FO4_PDB */, float* aSeenStart /* name src: FO4_PDB */); // sub_140666480
    SKD_METHOD bool IsSeenBitTrue(unsigned int col /* src: GUESS (medium) */, unsigned int row /* src: GUESS (medium) */); // sub_140666370
    static SKD_METHOD unsigned long long ShiftCoordToSeenPos(void* pos__p); // sub_140666610
    static SKD_METHOD void GetPosForCoord(const float* pos /* src: GUESS (high) */, bool centered /* src: GUESS (high) */, int* outX /* src: GUESS (high) */, int* outY /* src: GUESS (high) */); // sub_140666720
};

static_assert(sizeof(SeenData) == 0x28, "SeenData layout");  // size: what the code frees
