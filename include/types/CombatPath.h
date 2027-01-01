// CombatPath -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPath/CombatPath.cpp, src/game/ai/combat/CombatPath/CombatPath_p2.cpp;
// keep it in step with the class file.
// REAL BASES: CombatObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatObject.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatProjectileAimController;
struct CombatPath;

struct TESForm;  // classhdr: method type
struct Actor;  // classhdr: method type
struct CombatPathingRequest;  // classhdr: method type
struct CombatPath_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPath* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPath* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPath* self);
    /* 003 */ void (*SaveGame)(CombatPath* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPath* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPath_vtbl) == 0x68, "CombatPath vtable");

struct CombatPath : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPath();                       // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  sub_1408d9cf0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  sub_1408d9df0
    virtual void* GetRequest();                         // slot 005  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 27 retail implementation(s) read no more)
    virtual void UpdateDestination();                   // slot 006  signature unknown
    virtual void SetupDestination();                    // slot 007  signature unknown
    virtual void SetupRequest();                        // slot 008  signature unknown
    virtual void StartRequest();                        // slot 009  signature unknown
    virtual void QueueRequest();                        // slot 00A  signature unknown
    virtual void CreateRequest();                       // slot 00B  signature unknown
    virtual void* UpdateCurrentRequest();               // slot 00C  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 27 retail implementation(s) read no more)

    // flat union member was: const CombatPath_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t actor;                           // 10  ActorHandle
    uint32_t state;                           // 14  STATE
    uint32_t lastState;                       // 18  STATE
    uint32_t speed;                           // 1C  SPEED
    clib::AITimer retryTimer;                 // 20  AITimer
    clib::AITimer waitTimer;                  // 28  AITimer
    CombatProjectileAimController* pathController; // 30  (retail code: CombatProjectileAimController)  // src: FO4_PDB +0x30 (old: unk30)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatPath* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14085e100
    SKD_METHOD CombatPath* Construct(Actor* src /* src: GUESS (medium) (source actor passed to CombatPath ctor) */);           // sub_1408d8ba0
    __declspec(noinline) void Destruct(void* lockCtx /* src: GUESS (low) */, void* lockArg3 /* src: GUESS (low) */, void* lockArg4 /* src: GUESS (low) */);           // sub_1408d8c20
    SKD_METHOD void Queue();                            // sub_1408d8fd0
    SKD_METHOD void Start();                            // sub_1408d9000
    SKD_METHOD long long AddPathRecord(unsigned* record /* src: GUESS (medium) */); // sub_1408d9320
    SKD_METHOD void SetAccelerationDecelerationMult(float accelScale /* src: GUESS (medium) first scale input */, float decelScale /* src: GUESS (medium) second scale input */); // sub_1408d9950
    SKD_METHOD char UpdateRequest();           // sub_1408da4d0
    SKD_METHOD void Update();                           // sub_1408d8da0
    SKD_METHOD long long GetPathDestination(void* dst__p);  // sub_1408d9290
    SKD_METHOD void SetSpeed(float f);                  // sub_1408d9610
    SKD_METHOD void SetNormalizedSpeed(float newF10 /* src: GUESS (low) */);       // sub_1408d96b0
    SKD_METHOD void* SetSearchRadius(float value /* src: GUESS (medium) */); // sub_1408d9ca0
    SKD_METHOD unsigned UpdateTargetState_1408dc4d0(unsigned* other /* src: GUESS (medium) */); // sub_1408dc4d0
    __declspec(noinline) CombatPathingRequest* ResolveCombatOwner(); // sub_1408ede90
    __declspec(noinline) void Stop();                   // sub_1408d91d0
    static SKD_METHOD float CalculateSpeed(Actor* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, int mode /* src: GUESS (low) */); // sub_1408d9bb0
    SKD_METHOD void GetSpeedName(char* outBuf /* src: GUESS (medium) */, unsigned int bufSize /* src: GUESS (high) */); // sub_1408d9f10
    SKD_METHOD void SetSpeed_1408d95e0(int speedIndex /* src: GUESS (medium) */);         // sub_1408d95e0
};

static_assert(sizeof(CombatPath) == 0x38, "CombatPath layout");
static_assert(offsetof(CombatPath, _refCount) == 0x08, "CombatPath layout");
static_assert(offsetof(CombatPath, unk0C) == 0x0C, "CombatPath layout");
static_assert(offsetof(CombatPath, actor) == 0x10, "CombatPath layout");
static_assert(offsetof(CombatPath, state) == 0x14, "CombatPath layout");
static_assert(offsetof(CombatPath, lastState) == 0x18, "CombatPath layout");
static_assert(offsetof(CombatPath, speed) == 0x1C, "CombatPath layout");
static_assert(offsetof(CombatPath, retryTimer) == 0x20, "CombatPath layout");
static_assert(offsetof(CombatPath, waitTimer) == 0x28, "CombatPath layout");
static_assert(offsetof(CombatPath, pathController) == 0x30, "CombatPath layout");
