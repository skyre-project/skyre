// CombatAimController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatAimController/CombatAimController.cpp, src/game/ai/combat/CombatAimController/CombatAimController_p2.cpp;
// keep it in step with the class file.
// REAL BASES: CombatAimControllerBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatAimControllerBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatAimControllerBase.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatController;
struct CombatAimController;

struct Opaque_140809f80_owner;  // classhdr: method type
struct CombatAimController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatAimController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatAimController* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatAimController* self);
    /* 003 */ void (*SaveGame)(CombatAimController* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatAimController* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckAim;  // src: LE_MAP
    /* 006 */ void* CheckAim_6;  // src: LE_MAP
    /* 007 */ void* CheckAim_7;  // src: LE_MAP
    /* 008 */ void* Update;  // src: LE_MAP
    /* 009 */ void* Clone;  // src: LE_MAP
    /* 00A */ void* FinishLoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatAimController_vtbl) == 0x58, "CombatAimController vtable");

struct CombatAimController : public CombatAimControllerBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatAimController();              // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14080ab80
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 003  sub_14080a970
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) override; // slot 004  sub_14080aa70
    virtual bool CheckAim(void* a2, void* a3);          // slot 005  signature: slot_sigs.csv (LE_MAP: CombatAimController::CheckAim)
    virtual void CheckAim_6();                          // slot 006  signature unknown
    virtual bool CheckAim_7(float a2);                  // slot 007  signature: slot_sigs.csv (LE_MAP: CombatAimController::CheckAim)
    virtual void Update();                              // slot 008  signature unknown
    virtual void Clone();                               // slot 009  signature unknown
    virtual void FinishLoadGame();                      // slot 00A  signature unknown

    // flat union member was: const CombatAimController_vtbl* vtbl;         // classhdr: vtable access

    void* unk10;                              // 10
    float targetLocationX;                    // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    float targetLocationY;                    // 1C  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    float targetLocationZ;                    // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    CombatController* combatController;       // 28  (retail code: CombatController)  // src: FO4_PDB (confidence: high) CombatAimController::pCombatController
    uint32_t targetHandle;                    // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    int32_t priority;                         // 34  std::int32_t  // src: FO4_PDB +0x34 (old: unk34)
    int32_t currentPriority;                  // 38  std::int32_t  // src: FO4_PDB +0x38 (old: unk38)
    int32_t ownerID;                          // 3C  std::int32_t  // src: FO4_PDB (confidence: medium) CombatAimController::uiOwnerID (old: flags)
    float updateTimerStartTime;               // 40  // src: FO4_PDB (confidence: high) CombatAimController::UpdateTimer.fStartTime (loaded as a timer after ownerID and compared with the AI time in CheckAim)
    float combatAimTrackTargetUpdateTime;     // 44  // src: EXE +0x44 (old: unk44)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatAimController* Construct_140809ee0(CombatController* owner /* src: GUESS (low) */, int initValue /* src: GUESS (low) */); // sub_140809ee0
    SKD_METHOD void* Construct_140809f80(Opaque_140809f80_owner* owner /* src: GUESS (medium) */, int initValue /* src: GUESS (low) */, unsigned int* initVec /* src: GUESS (medium) */); // sub_140809f80
    SKD_METHOD __int64 Destruct();                      // sub_14080a060
    SKD_METHOD unsigned int CheckAim(float threshold /* src: GUESS (medium) */);           // sub_14080a0b0
    SKD_METHOD void* Copy();                            // sub_14080a890
    SKD_METHOD CombatAimController* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_14080d490
    SKD_METHOD unsigned char GetRelationshipToTarget(); // sub_14080a310
    SKD_METHOD unsigned char GetTargetRelationship();   // sub_14080a4b0
    SKD_METHOD bool GetLastSeenTargetLocation(uint32_t* outPos /* src: GUESS (medium) */);  // sub_14080a650
    SKD_METHOD void SetAim(void* pos__p);               // sub_14080a250
    SKD_METHOD unsigned int CalculatePriority(int count /* src: GUESS (high) */); // sub_14080a290
    SKD_METHOD unsigned GetObjectType_14080da00();      // sub_14080da00
};

static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController layout");
static_assert(offsetof(CombatAimController, _refCount) == 0x08, "CombatAimController layout");
static_assert(offsetof(CombatAimController, unk0C) == 0x0C, "CombatAimController layout");
static_assert(offsetof(CombatAimController, unk10) == 0x10, "CombatAimController layout");
static_assert(offsetof(CombatAimController, targetLocationX) == 0x18, "CombatAimController layout");
static_assert(offsetof(CombatAimController, targetLocationY) == 0x1C, "CombatAimController layout");
static_assert(offsetof(CombatAimController, targetLocationZ) == 0x20, "CombatAimController layout");
static_assert(offsetof(CombatAimController, combatController) == 0x28, "CombatAimController layout");
static_assert(offsetof(CombatAimController, targetHandle) == 0x30, "CombatAimController layout");
static_assert(offsetof(CombatAimController, priority) == 0x34, "CombatAimController layout");
static_assert(offsetof(CombatAimController, currentPriority) == 0x38, "CombatAimController layout");
static_assert(offsetof(CombatAimController, ownerID) == 0x3C, "CombatAimController layout");
static_assert(offsetof(CombatAimController, updateTimerStartTime) == 0x40, "CombatAimController layout");
static_assert(offsetof(CombatAimController, combatAimTrackTargetUpdateTime) == 0x44, "CombatAimController layout");
