// MovementTweenerArbiter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementTweenerArbiter/MovementTweenerArbiter.cpp, src/game/ai/MovementTweenerArbiter/MovementTweenerArbiter_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementState;
struct MovementControllerNPC;
struct MovementTweenerArbiter;

struct MovementControllerAI;  // classhdr: method type
struct Opaque_141230e50_a2;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct Struct_141232870;  // classhdr: method type
struct MovementTweenerArbiter_vtbl {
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
static_assert(sizeof(MovementTweenerArbiter_vtbl) == 0x90, "MovementTweenerArbiter vtable");

struct MovementTweenerArbiter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementTweenerArbiter();           // slot 000
    virtual void GetPipelineStage();                    // slot 001  signature unknown
    virtual void GetArbiterType();                      // slot 002  signature unknown
    virtual void GetArbiterSaveType();                  // slot 003  signature unknown
    virtual void RegisterWithController();              // slot 004  signature unknown
    virtual void GetDebugRenderingInterface();          // slot 005  signature unknown
    virtual void Activate();                            // slot 006  signature unknown
    virtual void Init();                    // slot 007  signature unknown
    virtual void UpdateSmallDelta();                    // slot 008  signature unknown
    virtual void UpdateLargeDelta();                    // slot 009  signature unknown
    virtual void Kill();                                // slot 00A  signature unknown
    virtual void Deactivate();                          // slot 00B  signature unknown
    virtual void UnregisterWithController();            // slot 00C  signature unknown
    virtual void SaveGame();                            // slot 00D  signature unknown
    virtual void LoadGame();                            // slot 00E  signature unknown
    virtual void AddAgent();                            // slot 00F  signature unknown
    virtual void RemoveAgent();                         // slot 010  signature unknown
    virtual void RemoveAllAgents();                     // slot 011  signature unknown

    // flat union member was: const MovementTweenerArbiter_vtbl* vtbl;      // classhdr: vtable access

    int32_t _refCount;                        // 08  std::int32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    IMovementState* movementState;            // 10  (run time: IMovementState)  // src: FO4_PDB +0x10 (old: unk10)
    void* __vftable_IMovementSetTweener_;     // 18
    void* __vftable_IMovementQueryTweener_;   // 20
    uint8_t accumulatedTweenTransform[36];    // 28  std::uint8_t [0x24]  // src: GUESS (confidence: medium) (reset to identity, then multiplied by each step's tween offset in Update)
    int32_t unk4C;                            // 4C  std::int32_t
    unsigned char _pad_50[0x4];
    uint32_t unk54;                           // 54  std::uint32_t
    unsigned char _pad_58[0x4];
    uint8_t accumulatedInputTransform[36];    // 5C  std::uint8_t [0x24]  // src: GUESS (confidence: medium) (reset to identity, then multiplied by each step's requested movement)
    uint64_t inputTranslation;                // 80  std::uint64_t  // src: GUESS (confidence: medium) (translation following the rotation of the accumulated input transform)
    float inputTranslationZ;                  // 88  // src: GUESS (confidence: medium) (third part of that translation)
    float inputScale;                         // 8C  // src: GUESS (confidence: medium) (scale of the accumulated input transform, reset to one)
    uint8_t initialTransform[32];             // 90  std::uint8_t [0x20]  // src: GUESS (confidence: medium) (transform read from movement state for the agents)
    uint32_t unkB0;                           // B0  std::uint32_t
    uint32_t initialTranslationX;             // B4  std::uint32_t  // src: GUESS (confidence: medium) (translation part of the initial transform)
    uint32_t initialTranslationY;             // B8  std::uint32_t  // src: GUESS (confidence: medium) (inside the NiTransform that SetInitialAgentXForms copies in)
    uint32_t unkBC;                           // BC  std::uint32_t
    uint32_t initialScale;                    // C0  std::uint32_t  // src: GUESS (confidence: medium) (last value of the NiTransform that SetInitialAgentXForms copies in)
    clib::NiPoint3 stateLastFrameSpeedVector; // C4  NiPoint3  // src: FO4_PDB (confidence: medium) MovementTweenerArbiter::State.LastFrameSpeedVector (x: x of the speed from the last step, saved before the rotation speed; y: y of the speed from the last step, saved before the rotation speed; z: z of the speed from the last step, saved before the rotation speed)
    float stateLastFrameRotationSpeed;        // D0  // src: FO4_PDB (confidence: medium) MovementTweenerArbiter::State.fLastFrameRotationSpeed (rotation speed from the last step, following the speed vector)
    uint8_t movementCorrection[136];          // D4  std::uint8_t [0x88]  // src: GUESS (confidence: medium) (saved and loaded as a movement correction)
    uint32_t myID;                            // 15C  std::uint32_t  // src: FO4_PDB +0x15C (old: unk15C)
    clib::BSTArray<void> agentsA;             // 160  BSTArray<void>  // src: FO4_PDB +0x160 (old: unk160)
    MovementControllerNPC* registerInterface; // 178  (run time: MovementControllerNPC)  // src: FO4_PDB +0x178 (old: movementControllerNPC)
    void* dataTracker;                        // 180  // src: FO4_PDB +0x180 (old: unk180)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_141230d00
    SKD_METHOD MovementTweenerArbiter* Construct();           // sub_141230990
    SKD_METHOD void ReleaseNPC();                       // sub_141230d50
    SKD_METHOD long long RefreshTweenerState();         // sub_141230da0
    SKD_METHOD long long Reset();                       // sub_141230dd0
    SKD_METHOD char SetupTweenerForNextAnim(Opaque_141230e50_a2* arCorrection /* name src: FO4_PDB */); // sub_141230e50
    SKD_METHOD __int64 ClearTweenerData();              // sub_141230e70
    SKD_METHOD long long InitTweeningCorrection();      // sub_141230f20
    SKD_METHOD unsigned int AddAgent(void** keyHolder /* src: GUESS (medium) */);    // sub_141231110
    SKD_METHOD bool RemoveAgent(void** listenerRef /* src: GUESS (medium) */);    // sub_1412312a0
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* sink /* src: GUESS (low) */); // sub_1412313e0
    SKD_METHOD MovementTweenerArbiter* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141232e90
    SKD_METHOD void Destruct();                         // sub_141230b00
    SKD_METHOD long long SetInitialAgentXForms(Struct_141232870* record__p); // sub_141232870
    static __declspec(noinline) void* GetSingleton();             // sub_141230c40
};

static_assert(sizeof(MovementTweenerArbiter) == 0x188, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, _refCount) == 0x08, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, movementState) == 0x10, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, __vftable_IMovementSetTweener_) == 0x18, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, __vftable_IMovementQueryTweener_) == 0x20, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, accumulatedTweenTransform) == 0x28, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, unk4C) == 0x4C, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, unk54) == 0x54, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, accumulatedInputTransform) == 0x5C, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, inputTranslation) == 0x80, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, inputTranslationZ) == 0x88, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, inputScale) == 0x8C, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, initialTransform) == 0x90, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, unkB0) == 0xB0, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, initialTranslationX) == 0xB4, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, initialTranslationY) == 0xB8, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, unkBC) == 0xBC, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, initialScale) == 0xC0, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, stateLastFrameSpeedVector) == 0xC4, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, stateLastFrameRotationSpeed) == 0xD0, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, movementCorrection) == 0xD4, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, myID) == 0x15C, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, agentsA) == 0x160, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, registerInterface) == 0x178, "MovementTweenerArbiter layout");
static_assert(offsetof(MovementTweenerArbiter, dataTracker) == 0x180, "MovementTweenerArbiter layout");
