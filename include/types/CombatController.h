// CombatController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatController.cpp, src/game/ai/combat/CombatController_p2.cpp, src/shared/tesforms/CombatController.cpp, src/game/ai/combat/CombatController_p3.cpp, src/game/ai/combat/CombatInventoryItemRanged/CombatController.cpp, src/game/ai/combat/CombatInventoryItemShield/CombatController.cpp, src/game/ai/combat/CombatInventoryItemTorch/CombatController.cpp, src/game/ai/combat/CombatInventoryItemMagicT/CombatController.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;
struct CombatAimController;
struct CombatAreaStandard;
struct CombatBehaviorController;
struct CombatGroup;
struct CombatInventory;
struct CombatState;
struct CombatTargetSelectorStandard;
struct Struct_140563540;
struct TESCombatStyle;

struct BGSSaveGameBuffer;  // classhdr: method type
struct Struct_1408c78c0;  // classhdr: method type
struct CombatTargetSelector;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct MagicCaster;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct TESAmmo;  // classhdr: method type
struct TESObjectARMO;  // classhdr: method type
struct CombatInventoryItemMagicT;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct BGSAIWorldLocationPointRadius;  // classhdr: method type
struct BSPathingRequest;  // classhdr: method type
struct Struct_140560f80;  // classhdr: method type
struct CombatController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    CombatGroup* combatGroup;                 // 00
    CombatState* state;                       // 08
    CombatInventory* inventory;               // 10
    Struct_140563540* blackboard;             // 18  CombatBlackboard*  (retail code: Struct_140563540)
    CombatBehaviorController* behaviorController; // 20
    uint32_t attackerHandle;                  // 28  ActorHandle
    uint32_t targetHandle;                    // 2C  ActorHandle
    uint32_t previousTargetHandle;            // 30  ActorHandle
    uint8_t forcedStance;                     // 34  std::uint8_t  // src: GUESS (confidence: medium) (Written by ForceStance with its argument, saved and loaded with the controller)
    bool startedCombat;                       // 35
    uint8_t unk36;                            // 36  std::uint8_t
    uint8_t unk37;                            // 37  std::uint8_t
    TESCombatStyle* combatStyle;              // 38
    bool stoppedCombat;                       // 40
    bool stoppingCombat;                      // 41  // src: FO4_PDB (confidence: medium) CombatController::bStoppingCombat (flag saved right after the stop combat flag, set when the target check fails)
    bool ignoringCombat;                      // 42
    bool inactive;                            // 43
    clib::AITimer updateTimer;                // 44  AITimer  // src: FO4_PDB +0x44 (old: unk44)
    float lowMovementDelta;                   // 4C
    clib::BSTArray<CombatAimController*> aimControllers; // 50  BSTArray<CombatAimController*>
    clib::BSSpinLock aimControllerLock;       // 68  mutable BSSpinLock
    CombatAimController* previousAimController; // 70
    clib::BSTArray<CombatAreaStandard*> areas; // 78  BSTArray<CombatAreaStandard*>
    CombatAreaStandard* currentArea;          // 90
    clib::BSTArray<CombatTargetSelectorStandard*> targetSelectors; // 98  BSTArray<CombatTargetSelectorStandard*>
    CombatTargetSelectorStandard* currentTargetSelector; // B0
    CombatTargetSelectorStandard* previousTargetSelector; // B8
    uint32_t handleCount;                     // C0  std::uint32_t
    int32_t unkC4;                            // C4  std::int32_t
    uint32_t cacheCount;                      // C8  std::uint32_t  // src: FO4_PDB +0xC8 (old: unkC8)
    unsigned char _pad_CC[0x4];
    Actor* cachedAttacker;                    // D0
    Actor* cachedTarget;                      // D8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long CallState();                   // sub_140560f10
    SKD_METHOD float CallState_140560f20();             // sub_140560f20
    SKD_METHOD float CallState_140560f40();             // sub_140560f40
    SKD_METHOD float CallState_140560f50();             // sub_140560f50
    SKD_METHOD void ForceStance(unsigned char b);       // sub_140561bf0
    static SKD_METHOD bool IsCurrentTargetInvalid();    // sub_1408d0ed0
    SKD_METHOD char CheckMovement(Struct_1408c78c0* pos /* src: GUESS (high) */, float range /* src: GUESS (medium) */);          // sub_140563180
    SKD_METHOD void Update();                           // sub_140560820
    SKD_METHOD char UpdateLow();                        // sub_1405609e0
    SKD_METHOD void UpdateTrackedReferencePair();       // sub_1405610f0
    SKD_METHOD void UpdateCombatTarget();               // sub_1405617a0
    SKD_METHOD void AddTargetSelector(CombatTargetSelector* apTargetSelector /* name src: FO4_PDB */); // sub_140561900
    SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);         // sub_140561c20
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140561fd0
    __declspec(noinline) void FinishLoadGame(BGSLoadFormBuffer* visitor /* src: GUESS (low) */); // sub_140562620
    SKD_METHOD unsigned AddAimController(CombatAimController* apAimController /* name src: FO4_PDB */); // sub_140562800
    __declspec(noinline) void RemoveAimController(CombatAimController* aim); // sub_1405628c0
    SKD_METHOD unsigned* GetAimTarget(unsigned* out /* src: GUESS (medium) */, MagicCaster* key /* src: GUESS (medium) */); // sub_140562ad0
    SKD_METHOD bool SetupPath(float slotValue /* src: GUESS (medium) */);             // sub_140563320
    SKD_METHOD bool IsTargetReachable(float threshold /* src: GUESS (medium) */);       // sub_140563540
    SKD_METHOD unsigned int UpdateAimControllers();     // sub_140563980
    SKD_METHOD void UpdateAimLocation();                // sub_140563b50
    SKD_METHOD char CacheActorHandles();                // sub_140563710
    SKD_METHOD void TakeHit(Actor* ctx /* src: GUESS (low) */); // sub_140560e30
    SKD_METHOD void AddTarget(TESObjectREFR* p /* src: GUESS (medium) (combat group target object passed to AddTarget) */); // sub_140560fc0
    SKD_METHOD void ShutdownCombat();                   // sub_140562710
    SKD_METHOD void SetInactive(char newFlag /* src: GUESS (low) */); // sub_140562740
    SKD_METHOD CombatController* Construct_14055fee0(Actor* actor /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */); // sub_14055fee0
    SKD_METHOD void Destruct_140560370();               // sub_140560370
    SKD_METHOD void ChangeProcessLevel(unsigned int gateA /* src: GUESS (low) */, unsigned int gateB /* src: GUESS (low) */); // sub_140560bf0
    SKD_METHOD void InitLoadGame();                     // sub_140562480
    SKD_METHOD bool GetAimLocation(uint32_t* out);      // sub_1405629c0
    SKD_METHOD void StartHoldPosition(TESPackage* userData /* src: GUESS (low) */, BGSAIWorldLocationPointRadius* sourceRef /* src: GUESS (medium) */); // sub_140562e80
    SKD_METHOD bool CheckStraightPath(float* pos, float f2, float r); // sub_1405631b0
    SKD_METHOD char SetupPathingRequest(BSPathingRequest* request /* src: GUESS (low) */); // sub_140563690
    SKD_METHOD void StartBehaviorController();          // sub_140563850
    SKD_METHOD char UpdateActiveAimController();        // sub_140563a50
    SKD_METHOD void UpdateCurrentCombatStyle();         // sub_140561a40
    SKD_METHOD bool GetAimLocation_1405629f0(void* key /* src: GUESS (medium) */, unsigned* out /* src: GUESS (medium) */); // sub_1405629f0
    SKD_METHOD void ActivatedReference(TESObjectREFR* reference, void* a3__p, void* a4__p, char a5); // sub_140560f60
    SKD_METHOD Struct_140560f80* TargetChanged();       // sub_140560f80
    SKD_METHOD bool fk03_HasNonZeroCountAt0xD8();       // sub_140561310
    SKD_METHOD bool CheckTargetValidity();              // sub_140561330
    SKD_METHOD void SetCombatTarget(Actor* newRef /* src: GUESS (medium) */); // sub_1405614a0
    SKD_METHOD long long RemoveTargetSelector(long long target /* src: GUESS (medium) */); // sub_140561970
    SKD_METHOD void ForceUpdateCombatArea();            // sub_140562db0
    SKD_METHOD void RemoveCombatArea(void* key__p);     // sub_140563050
    SKD_METHOD void AddCombatArea(CombatAreaStandard* obj); // sub_140563ef0
    SKD_METHOD long long UpdateAndSelectBestEntry();    // sub_140563dc0
    SKD_METHOD unsigned int IsFleeing();                // sub_140561300
};

static_assert(sizeof(CombatController) == 0xE0, "CombatController layout");
static_assert(offsetof(CombatController, combatGroup) == 0x00, "CombatController layout");
static_assert(offsetof(CombatController, state) == 0x08, "CombatController layout");
static_assert(offsetof(CombatController, inventory) == 0x10, "CombatController layout");
static_assert(offsetof(CombatController, blackboard) == 0x18, "CombatController layout");
static_assert(offsetof(CombatController, behaviorController) == 0x20, "CombatController layout");
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController layout");
static_assert(offsetof(CombatController, targetHandle) == 0x2C, "CombatController layout");
static_assert(offsetof(CombatController, previousTargetHandle) == 0x30, "CombatController layout");
static_assert(offsetof(CombatController, forcedStance) == 0x34, "CombatController layout");
static_assert(offsetof(CombatController, startedCombat) == 0x35, "CombatController layout");
static_assert(offsetof(CombatController, unk36) == 0x36, "CombatController layout");
static_assert(offsetof(CombatController, unk37) == 0x37, "CombatController layout");
static_assert(offsetof(CombatController, combatStyle) == 0x38, "CombatController layout");
static_assert(offsetof(CombatController, stoppedCombat) == 0x40, "CombatController layout");
static_assert(offsetof(CombatController, stoppingCombat) == 0x41, "CombatController layout");
static_assert(offsetof(CombatController, ignoringCombat) == 0x42, "CombatController layout");
static_assert(offsetof(CombatController, inactive) == 0x43, "CombatController layout");
static_assert(offsetof(CombatController, updateTimer) == 0x44, "CombatController layout");
static_assert(offsetof(CombatController, lowMovementDelta) == 0x4C, "CombatController layout");
static_assert(offsetof(CombatController, aimControllers) == 0x50, "CombatController layout");
static_assert(offsetof(CombatController, aimControllerLock) == 0x68, "CombatController layout");
static_assert(offsetof(CombatController, previousAimController) == 0x70, "CombatController layout");
static_assert(offsetof(CombatController, areas) == 0x78, "CombatController layout");
static_assert(offsetof(CombatController, currentArea) == 0x90, "CombatController layout");
static_assert(offsetof(CombatController, targetSelectors) == 0x98, "CombatController layout");
static_assert(offsetof(CombatController, currentTargetSelector) == 0xB0, "CombatController layout");
static_assert(offsetof(CombatController, previousTargetSelector) == 0xB8, "CombatController layout");
static_assert(offsetof(CombatController, handleCount) == 0xC0, "CombatController layout");
static_assert(offsetof(CombatController, unkC4) == 0xC4, "CombatController layout");
static_assert(offsetof(CombatController, cacheCount) == 0xC8, "CombatController layout");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController layout");
static_assert(offsetof(CombatController, cachedTarget) == 0xD8, "CombatController layout");
