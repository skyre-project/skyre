// MovementHandlerAgent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementState;
struct MovementHandlerAgent;

struct MovementHandlerAgent_vtbl {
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
static_assert(sizeof(MovementHandlerAgent_vtbl) == 0x68, "MovementHandlerAgent vtable");

struct MovementHandlerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgent();             // slot 000
    virtual void GetAgentType();                        // slot 001  signature unknown
    virtual void GetAgentSaveType();                    // slot 002  signature unknown
    virtual void GetPipelineStageInterface();           // slot 003  signature unknown
    virtual void RegisterWithController();              // slot 004  signature unknown
    virtual void GetDebugRenderingInterface();          // slot 005  signature unknown
    virtual void Activate();                            // slot 006  signature unknown
    virtual void Init();                                // slot 007  signature unknown
    virtual void Kill();                                // slot 008  signature unknown
    virtual void Deactivate();                          // slot 009  signature unknown
    virtual void UnregisterWithController();            // slot 00A  signature unknown
    virtual void SaveGame();                            // slot 00B  signature unknown
    virtual void LoadGame();                            // slot 00C  signature unknown

    // flat union member was: const MovementHandlerAgent_vtbl* vtbl;        // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    unsigned char _pad_C[0x4];
    IMovementState* movementState;            // 10  // src: FO4_PDB +0x10 (old: unk10)
    void* __vftable_IMovementHandlerAgent_;   // 18

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MovementHandlerAgent* Construct();           // sub_141223f10
    SKD_METHOD void Destruct();                         // sub_141223f50
    SKD_METHOD void* GetPipelineStageInterface(const uint64_t* typeTag /* src: GUESS (medium) */); // sub_141223fb0
    SKD_METHOD MovementHandlerAgent* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_141224140
    SKD_METHOD void GetHandlerAgentType();              // sub_141223f90
};

static_assert(sizeof(MovementHandlerAgent) == 0x20, "MovementHandlerAgent layout");
static_assert(offsetof(MovementHandlerAgent, _refCount) == 0x08, "MovementHandlerAgent layout");
static_assert(offsetof(MovementHandlerAgent, movementState) == 0x10, "MovementHandlerAgent layout");
static_assert(offsetof(MovementHandlerAgent, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgent layout");
