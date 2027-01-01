// MovementTweenerAgentAnimationDriven -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementTweenerAgentAnimationDriven/MovementTweenerAgentAnimationDriven.cpp, src/game/ai/MovementTweenerAgentAnimationDriven/MovementTweenerAgentAnimationDriven_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementTweenerAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementTweenerAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementTweenerAgent.h"

struct MovementControllerNPC;
struct MovementTweenerAgentAnimationDriven;

struct PathingStreamLoadGame;  // classhdr: method type
struct Struct_1407aae50;  // classhdr: method type
struct MovementTweenerAgentAnimationDriven_vtbl {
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
static_assert(sizeof(MovementTweenerAgentAnimationDriven_vtbl) == 0x68, "MovementTweenerAgentAnimationDriven vtable");

struct PathingStreamSaveGame;  // classhdr: method type
struct MovementTweenerAgentAnimationDriven : public MovementTweenerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementTweenerAgentAnimationDriven(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407aacf0
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407aada0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407aacc0
    virtual void Activate() override;                   // slot 006  retail: sub_1407aab80
    virtual void Deactivate() override;                 // slot 009  retail: sub_1407aac20
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407aacd0
    virtual void SaveGame() override;                   // slot 00B  retail: sub_1407ab140
    virtual void LoadGame() override;                   // slot 00C  retail: sub_1407ab160

    // flat union member was: const MovementTweenerAgentAnimationDriven_vtbl* vtbl; // classhdr: vtable access

    int32_t isTweening;                       // 20  std::int32_t  // src: GUESS (confidence: medium) (set to 1 after freezing the target's locomotion, cleared on reset)
    uint32_t actorFormID;                     // 24  std::uint32_t  // src: GUESS (confidence: medium) (numeric ID of the movement state, looked up as the target Actor)
    MovementControllerNPC* movementControllerNPC; // 28  (run time: MovementControllerNPC)  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    uint32_t refHandle;                       // 30  std::uint32_t  // src: GUESS (confidence: high) +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementTweenerAgentAnimationDriven* Construct_1407aab10();           // sub_1407aab10
    __declspec(noinline) __int64 ResolveTargetForm();             // sub_1407aab80
    SKD_METHOD void ResetTweenTarget();                 // sub_1407aac20
    SKD_METHOD void GetInitialXForm(unsigned int* src /* src: GUESS (medium) */, unsigned int* out /* src: GUESS (medium) */);         // sub_1407aadc0
    SKD_METHOD void LoadGame(PathingStreamLoadGame* query /* src: GUESS (low) */);             // sub_1407ab160
    SKD_METHOD MovementTweenerAgentAnimationDriven* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1407ab220
    SKD_METHOD void Update(char* ctx /* src: GUESS (low) */, Struct_1407aae50* outDelta /* src: GUESS (medium) */);                  // sub_1407aae50
    SKD_METHOD void RegisterWithController_1407aacc0(unsigned long long b); // sub_1407aacc0
    __declspec(noinline) void* GetAgentType_1407aad00();          // sub_1407aad00
    SKD_METHOD uint64_t SaveGame_1407ab140(PathingStreamSaveGame* writer /* src: GUESS (high) */); // sub_1407ab140
};

static_assert(sizeof(MovementTweenerAgentAnimationDriven) == 0x38, "MovementTweenerAgentAnimationDriven layout");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, _refCount) == 0x08, "MovementTweenerAgentAnimationDriven layout");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, movementState) == 0x10, "MovementTweenerAgentAnimationDriven layout");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, __vftable_IMovementTweenerAgent_) == 0x18, "MovementTweenerAgentAnimationDriven layout");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, isTweening) == 0x20, "MovementTweenerAgentAnimationDriven layout");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, actorFormID) == 0x24, "MovementTweenerAgentAnimationDriven layout");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, movementControllerNPC) == 0x28, "MovementTweenerAgentAnimationDriven layout");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, refHandle) == 0x30, "MovementTweenerAgentAnimationDriven layout");
