// BGSProcedureWanderExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureWanderExecState.cpp, src/shared/tesforms/BGSProcedureWanderExecState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureWanderExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct IAIWorldLocation;
struct BGSAIWorldLocationRefRadius;
struct PathingRequest;
struct BGSProcedureWanderExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSAIWorldLocationPointRadius;  // classhdr: method type
struct BGSProcedureWanderExecState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(BGSProcedureWanderExecState_vtbl) == 0x48, "BGSProcedureWanderExecState vtable");

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureWanderExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureWanderExecState();      // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140494fc0
    virtual void vf6() override;                        // slot 006  retail: sub_140495060
    virtual void vf7() override;                        // slot 007  retail: sub_1404951a0
    virtual void vf8() override;                        // slot 008  retail: sub_140495360

    // flat union member was: const BGSProcedureWanderExecState_vtbl* vtbl; // classhdr: vtable access

    IAIWorldLocation* location;               // 08  // src: FO4_PDB +0x8 (old: aiWorldLocationRefRadius)
    float delayTimer;                         // 10  // src: FO4_PDB (confidence: high) BGSProcedureWanderExecState::fDelayTimer (set from ComputeTimeTillNextWander and saved right after the location)
    float minDist;                            // 14  // src: FO4_PDB (confidence: high) BGSProcedureWanderExecState::fMinDist (saved after the one byte flag and before the path request)
    PathingRequest* pathRequest;              // 18  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) BGSProcedureWanderExecState::spPathRequest (released in RecycleChildren and saved and loaded as the path request)
    char preferredTrisOnly;                   // 20  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Process(char*** recPtr /* src: GUESS (medium) */, long long passThrough /* src: GUESS (low) */);      // sub_140494ec0
    SKD_METHOD void** Destruct();                       // sub_140494ef0
    SKD_METHOD unsigned long long RecycleChildren();    // sub_140494fc0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_140495060
    SKD_METHOD char ProcessHigh(char*** actorHandle /* src: GUESS (medium) */, char flag /* src: GUESS (low) */);   // sub_140495370
    SKD_METHOD void ProcessLow(char*** actorSlot /* src: GUESS (low) */, char flag /* src: GUESS (low) */);   // sub_140495d10
    SKD_METHOD BGSProcedureWanderExecState* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1404961b0
    SKD_METHOD void* Init(BGSAIWorldLocationPointRadius* source /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, float value /* src: GUESS (low) */);          // sub_140494de0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf);   // sub_1404951a0
};

static_assert(sizeof(BGSProcedureWanderExecState) == 0x28, "BGSProcedureWanderExecState layout");  // size: what the code frees
static_assert(offsetof(BGSProcedureWanderExecState, location) == 0x08, "BGSProcedureWanderExecState layout");
static_assert(offsetof(BGSProcedureWanderExecState, delayTimer) == 0x10, "BGSProcedureWanderExecState layout");
static_assert(offsetof(BGSProcedureWanderExecState, minDist) == 0x14, "BGSProcedureWanderExecState layout");
static_assert(offsetof(BGSProcedureWanderExecState, pathRequest) == 0x18, "BGSProcedureWanderExecState layout");
