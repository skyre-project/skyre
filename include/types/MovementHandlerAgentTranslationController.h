// MovementHandlerAgentTranslationController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentTranslationController/MovementHandlerAgentTranslationController.cpp;
// keep it in step with the class file.
// REAL BASES: MovementHandlerAgent at 00, IMovementSetTranslationControllerType at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementHandlerAgent=0, IMovementSetTranslationControllerType=20
// inherit.py: was __vftable_IMovementSetTranslationControllerType_ -> the vtable pointer of base IMovementSetTranslationControllerType at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementHandlerAgent.h"
#include "types/IMovementSetTranslationControllerType.h"

struct MovementControllerNPC;
struct MovementHandlerAgentTranslationController;

struct MovementControllerAI;  // classhdr: method type
struct Struct_141221370;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementHandlerAgentTranslationController_vtbl {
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
static_assert(sizeof(MovementHandlerAgentTranslationController_vtbl) == 0x68, "MovementHandlerAgentTranslationController vtable");

struct IMovementMessageInterface;  // classhdr: method type
struct MovementHandlerAgentTranslationController : public MovementHandlerAgent, public IMovementSetTranslationControllerType {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentTranslationController(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_141221230
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1412212e0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_141221300
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_141221330
    virtual void SaveGame() override;                   // slot 00B  retail: sub_141221a00
    virtual void LoadGame() override;                   // slot 00C  retail: sub_141221a40

    // flat union member was: const MovementHandlerAgentTranslationController_vtbl* vtbl; // classhdr: vtable access

    uint8_t isDirectionFrozen;                // 28  std::uint8_t  // src: GUESS (confidence: medium) (set when a freeze-direction message is sent, cleared with the release messages; saved)
    unsigned char _pad_29[0x7];
    MovementControllerNPC* movementControllerNPC; // 30  (run time: MovementControllerNPC)  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint32_t translationControllerType;       // 38  std::uint32_t  // src: GUESS (confidence: medium) (mode 0/1/2 that picks the update path; saved; class implements SetTranslationControllerType)
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentTranslationController* Construct_141221190();           // sub_141221190
    SKD_METHOD long long Construct_1412211e0();         // sub_1412211e0
    SKD_METHOD uint64_t RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_141221300
    SKD_METHOD void ReleaseController();                  // sub_141221330
    SKD_METHOD char* UpdateSmallDelta(Struct_141221370* paramsOut /* src: GUESS (high) */); // sub_141221370
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* obj /* src: GUESS (medium) */);           // sub_141221a00
    SKD_METHOD unsigned int LoadGame(PathingStreamLoadGame* obj);      // sub_141221a40
    SKD_METHOD MovementHandlerAgentTranslationController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);        // sub_141221c20
    static __declspec(noinline) void* GetControllerName();        // sub_141221240
    SKD_METHOD void SendFreezeDirectionMessage(IMovementMessageInterface* obj /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */); // sub_141221b60
};

static_assert(sizeof(MovementHandlerAgentTranslationController) == 0x40, "MovementHandlerAgentTranslationController layout");
static_assert(offsetof(MovementHandlerAgentTranslationController, _refCount) == 0x08, "MovementHandlerAgentTranslationController layout");
static_assert(offsetof(MovementHandlerAgentTranslationController, movementState) == 0x10, "MovementHandlerAgentTranslationController layout");
static_assert(offsetof(MovementHandlerAgentTranslationController, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentTranslationController layout");
// inherit.py: base IMovementSetTranslationControllerType at 0x20 (was offsetof(MovementHandlerAgentTranslationController, __vftable_IMovementSetTranslationControllerType_); `inherit.py verify` checks it)
static_assert(offsetof(MovementHandlerAgentTranslationController, isDirectionFrozen) == 0x28, "MovementHandlerAgentTranslationController layout");
static_assert(offsetof(MovementHandlerAgentTranslationController, movementControllerNPC) == 0x30, "MovementHandlerAgentTranslationController layout");
static_assert(offsetof(MovementHandlerAgentTranslationController, translationControllerType) == 0x38, "MovementHandlerAgentTranslationController layout");
