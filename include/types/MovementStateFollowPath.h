// MovementStateFollowPath -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementStateFollowPath/MovementStateFollowPath.cpp, src/game/ai/MovementStateFollowPath/MovementStateFollowPath_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementAgent at 00, IMovementState at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementAgent=0, IMovementState=18
// inherit.py: was __vftable_IMovementState_ -> the vtable pointer of base IMovementState at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementAgent.h"
#include "types/IMovementState.h"

struct IMovementControllerRegisterInterface;
struct MovementControllerNPC;
struct MovementStateFollowPath;

struct Opaque_1412342b0_out__p;  // classhdr: method type
struct Opaque_1412347a0_outAngles__p;  // classhdr: method type
struct MovementStateFollowPath_vtbl {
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
static_assert(sizeof(MovementStateFollowPath_vtbl) == 0x68, "MovementStateFollowPath vtable");

struct Struct_141233d50;  // classhdr: method type
struct MovementStateFollowPath : public MovementAgent, public IMovementState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementStateFollowPath();          // slot 000
    virtual void* GetAgentType() override;              // slot 001  retail: sub_1412340b0
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_141234160
    virtual IPipelineStageInterface* GetPipelineStageInterface(void* a2) override; // slot 003  retail: sub_141234180
    virtual void RegisterWithController(void* a2) override; // slot 004  retail: sub_141234190
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1412341e0

    // flat union member was: const MovementStateFollowPath_vtbl* vtbl;     // classhdr: vtable access

    IMovementControllerRegisterInterface* registerInterface;  // 20  // src: FO4_PDB +0x20 (old: movementControllerNPC)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementStateFollowPath* Construct();           // sub_141233fe0
    SKD_METHOD long long RegisterWithController(MovementControllerNPC* target /* src: GUESS (medium) */); // sub_141234190
    SKD_METHOD void Exit();                               // sub_1412341e0
    SKD_METHOD long long DoGetPathingLocation(char* out /* src: GUESS (medium) */); // sub_141234250
    SKD_METHOD void DoGetLocation(Opaque_1412342b0_out__p* out__p);           // sub_1412342b0
    SKD_METHOD void DoGetEulerAngles(float* outAngles /* src: GUESS (high) */);       // sub_141234370
    SKD_METHOD float GetDistanceToPathTarget();         // sub_141234530
    SKD_METHOD float GetTargetHeightOffset();           // sub_141234700
    SKD_METHOD void DoGetMovementRotation(Opaque_1412347a0_outAngles__p* outAngles__p);  // sub_1412347a0
    SKD_METHOD MovementStateFollowPath* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141234a80
    SKD_METHOD void Destruct();                         // sub_141234020
    SKD_METHOD long long MakeActorXform(Struct_141233d50* target /* src: GUESS (low) */); // sub_141234a10
    SKD_METHOD void DoGetNumericID_141234230();         // sub_141234230
    SKD_METHOD void DoGetCurrentMaxSpeeds_141234890();  // sub_141234890
    SKD_METHOD void DoGetMovementRadius_1412348b0();    // sub_1412348b0
    SKD_METHOD void DoGetLookingHeight_141234930();     // sub_141234930
    SKD_METHOD void DoGetDefaultMovementParameters_141234970(); // sub_141234970
    SKD_METHOD void DoGetCharacterState_1412349b0();    // sub_1412349b0
    static __declspec(noinline) void* GetStateName();             // sub_1412340c0
};

static_assert(sizeof(MovementStateFollowPath) == 0x28, "MovementStateFollowPath layout");
static_assert(offsetof(MovementStateFollowPath, _refCount) == 0x08, "MovementStateFollowPath layout");
static_assert(offsetof(MovementStateFollowPath, movementState) == 0x10, "MovementStateFollowPath layout");
// inherit.py: base IMovementState at 0x18 (was offsetof(MovementStateFollowPath, __vftable_IMovementState_); `inherit.py verify` checks it)
static_assert(offsetof(MovementStateFollowPath, registerInterface) == 0x20, "MovementStateFollowPath layout");
