// MovementArbiter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementArbiter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementState;
struct MovementArbiter;

struct MovementArbiter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetPipelineStage;  // src: FO4_PDB
    /* 002 */ void* GetArbiterType;  // src: FO4_PDB
    /* 003 */ void* GetArbiterSaveType;  // src: LE_MAP
    /* 004 */ void* RegisterWithController;  // src: LE_MAP
    /* 005 */ void* GetDebugRenderingInterface;  // src: LE_MAP
    /* 006 */ void* Activate;  // src: LE_MAP
    /* 007 */ void* Init;  // src: LE_MAP
    /* 008 */ void* UpdateSmallDelta;  // src: FO4_PDB
    /* 009 */ void* UpdateLargeDelta;  // src: FO4_PDB
    /* 00A */ void* Kill;  // src: LE_MAP
    /* 00B */ void* Deactivate;  // src: LE_MAP
    /* 00C */ void* UnregisterWithController;  // src: LE_MAP
    /* 00D */ void* SaveGame;  // src: LE_MAP
    /* 00E */ void* LoadGame;  // src: LE_MAP
    /* 00F */ void* AddAgent;  // src: LE_MAP
    /* 010 */ void* RemoveAgent;  // src: FO4_PDB
    /* 011 */ void* RemoveAllAgents;  // src: LE_MAP
};
static_assert(sizeof(MovementArbiter_vtbl) == 0x90, "MovementArbiter vtable");

struct MovementArbiter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementArbiter();                  // slot 000
    virtual void* GetPipelineStage();                   // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void* GetArbiterType();                     // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void GetArbiterSaveType();                  // slot 003  signature unknown
    virtual void RegisterWithController();              // slot 004  signature unknown
    virtual void GetDebugRenderingInterface();          // slot 005  signature unknown
    virtual void Activate();                            // slot 006  signature unknown
    virtual void Init();                                // slot 007  signature unknown
    virtual void UpdateSmallDelta(void* a2);            // slot 008  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void UpdateLargeDelta(void* a2);            // slot 009  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void Kill();                                // slot 00A  signature unknown
    virtual void Deactivate();                          // slot 00B  signature unknown
    virtual void UnregisterWithController();            // slot 00C  signature unknown
    virtual void SaveGame();                            // slot 00D  signature unknown
    virtual void LoadGame();                            // slot 00E  signature unknown
    virtual void AddAgent();                            // slot 00F  signature unknown
    virtual bool RemoveAgent(void* a2);                 // slot 010  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void RemoveAllAgents();                     // slot 011  signature unknown

    // flat union member was: const MovementArbiter_vtbl* vtbl;             // classhdr: vtable access

    int32_t _refCount;                        // 08  std::int32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    IMovementState* movementState;            // 10  (run time: IMovementState)  // src: FO4_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool FindArbiterByNameFunctor(unsigned long long* expected /* src: GUESS (medium) */); // sub_141216030
    SKD_METHOD MovementArbiter* Construct();            // sub_1412207f0
    SKD_METHOD MovementArbiter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141220cc0
    SKD_METHOD unsigned* Construct_14079caa0();         // sub_14079caa0
};

static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter layout");
static_assert(offsetof(MovementArbiter, _refCount) == 0x08, "MovementArbiter layout");
static_assert(offsetof(MovementArbiter, movementState) == 0x10, "MovementArbiter layout");
