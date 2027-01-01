// MovementAgent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementAgent.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct IMovementState;
struct MovementAgent;

struct IPipelineStageInterface;  // classhdr: method type
struct BSPathingStreamRead;  // classhdr: method type
struct MovementAgent_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetAgentType;  // src: LE_MAP
    /* 002 */ void* GetAgentSaveType;  // src: LE_MAP
    /* 003 */ void* GetPipelineStageInterface;  // src: FO4_PDB
    /* 004 */ void* RegisterWithController;  // src: FO4_PDB
    /* 005 */ void* GetDebugRenderingInterface;  // src: LE_MAP
    /* 006 */ void* Activate;  // src: LE_MAP
    /* 007 */ void* Init;  // src: LE_MAP
    /* 008 */ void* Kill;  // src: LE_MAP
    /* 009 */ void* Deactivate;  // src: LE_MAP
    /* 00A */ void* UnregisterWithController;  // src: LE_MAP
    /* 00B */ void* SaveGame;  // src: LE_MAP
    /* 00C */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(MovementAgent_vtbl) == 0x68, "MovementAgent vtable");

struct MovementAgent : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementAgent();                    // slot 000
    virtual void* GetAgentType();                       // slot 001  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 32 retail implementation(s) read no more)
    virtual void GetAgentSaveType();                    // slot 002  signature unknown
    virtual IPipelineStageInterface* GetPipelineStageInterface(void* a2); // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void RegisterWithController(void* a2);      // slot 004  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 24 retail implementation(s) read no more)
    virtual void GetDebugRenderingInterface();          // slot 005  signature unknown
    virtual void Activate();                            // slot 006  signature unknown
    virtual void Init();                                // slot 007  signature unknown
    virtual void Kill();                                // slot 008  signature unknown
    virtual void Deactivate();                          // slot 009  signature unknown
    virtual void UnregisterWithController();            // slot 00A  signature unknown
    virtual void SaveGame();                            // slot 00B  signature unknown
    virtual void LoadGame(BSPathingStreamRead* a2);     // slot 00C  signature: slot_sigs.csv (LE_MAP: MovementAgent::LoadGame)

    // flat union member was: const MovementAgent_vtbl* vtbl;               // classhdr: vtable access

    unsigned char _pad_C[0x4];
    IMovementState* movementState;            // 10  // src: FO4_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool FindAgentByNameFunctor(unsigned long long* expected /* src: GUESS (low) */); // sub_1412160b0
    __declspec(noinline) MovementAgent* Construct();              // sub_141220020
    SKD_METHOD MovementAgent* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1412204c0
    __declspec(noinline) void* Construct_14079beb0();             // sub_14079beb0
};

static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent layout");
static_assert(offsetof(MovementAgent, _refCount) == 0x08, "MovementAgent layout");
static_assert(offsetof(MovementAgent, movementState) == 0x10, "MovementAgent layout");
