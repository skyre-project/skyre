// SandBoxActorPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SandBoxActorPackageData/SandBoxActorPackageData.cpp, src/game/misc/SandBoxActorPackageData/SandBoxActorPackageData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: ActorPackageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ActorPackageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ActorPackageData.h"

struct SandBoxActorPackageData;

struct BGSLoadGameBuffer;  // classhdr: method type
struct Actor;  // classhdr: method type
struct PackageLocation;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct SandBoxActorPackageData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetPackageType;  // src: LE_MAP
    /* 002 */ void* GetProcedureExecState;  // src: LE_MAP
    /* 003 */ void* SetProcedureExecState;  // src: LE_MAP
    /* 004 */ void* ClearProcedureExecState;  // src: LE_MAP
    /* 005 */ void* SaveGame;  // src: LE_MAP
    /* 006 */ void* LoadGame;  // src: LE_MAP
    /* 007 */ void* InitLoadGame;  // src: LE_MAP
    /* 008 */ void* ResetPackData;  // src: LE_MAP
};
static_assert(sizeof(SandBoxActorPackageData_vtbl) == 0x48, "SandBoxActorPackageData vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct SandBoxActorPackageData : public ActorPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SandBoxActorPackageData();          // slot 000
    virtual void GetPackageType() override;             // slot 001  retail: sub_1407c01a0
    virtual void SaveGame(BGSSaveFormBuffer* a2) override; // slot 005  retail: sub_1407bf320
    virtual void LoadGame(BGSLoadFormBuffer* a2) override; // slot 006  retail: sub_1407bf6b0
    virtual SKD_METHOD void InitLoadGame() override;    // slot 007  sub_1407bf9e0

    // flat union member was: const SandBoxActorPackageData_vtbl* vtbl;     // classhdr: vtable access

    uint32_t procedureState;                  // 08  std::uint32_t  // src: GUESS (confidence: high) (state 0..3 switched on and advanced by ProcessSandBox_MiddleHigh)
    int32_t currentActivity;                  // 0C  std::int32_t  // src: GUESS (confidence: medium) (set in PickProcedure from the chosen place; -1 none; picks the procedure in ProcessSandBox)
    int32_t activityDuration;                 // 10  std::int32_t  // src: GUESS (confidence: high) (set from ComputeRandomSandboxSubProcessDuration; compared with elapsed game time)
    uint32_t locationHandle;                  // 14  std::uint32_t  // src: GUESS (confidence: high) (InitLocation stores the package location's ref handle here; it centers the place search)
    int64_t activityStartHour;                // 18  std::int64_t  // src: GUESS (confidence: low) (hour compared with the calendar hour to get elapsed time)
    uint32_t nextLocationTime;                // 20  std::uint32_t  // src: GUESS (confidence: medium) (appTimer plus patrol idle time; MoveToNextLocation moves to linked ref once passed)
    unsigned char _pad_24[0x4];
    clib::BSTArray<void> foundPlaces;         // 28  BSTArray<void>  // src: GUESS (confidence: medium) (array filled by ScanWorld; PickProcedure weighs its entries and picks one)
    int32_t nextScanTime;                     // 40  std::int32_t  // src: GUESS (confidence: high) (PickProcedure calls ScanWorld once appTimer reaches it, then sets a random later time)
    uint32_t activityFlags;                   // 44  std::uint32_t  // src: GUESS (confidence: medium) (four flag bytes: activity finished, then food and seat availability)
    uint8_t unk48[4];                         // 48  std::uint8_t [0x4]
    uint32_t targetObjectHandle;              // 4C  std::uint32_t  // src: GUESS (confidence: high) (object picked in PickProcedure, marker reserved; freed by ReleaseTargetObject)
    uint8_t targetMarkerIndex;                // 50  std::uint8_t  // src: GUESS (confidence: high) (furniture marker passed to SetMarkerReserved for the target object; 0x7F is none)
    unsigned char _pad_51[0x3];
    uint32_t previousObjectHandle;            // 54  std::uint32_t  // src: GUESS (confidence: medium) (takes the old target handle in PickProcedure; that place is not picked again)
    uint32_t previousUntil;                   // 58  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t scheduledActivityDay;            // 5C  std::uint32_t  // src: GUESS (confidence: high) (game day of the scheduled activity, compared with midnights passed)
    uint8_t scheduledActivityStartHour[4];    // 60  std::uint8_t [0x4]  // src: GUESS (confidence: high) (float game hour from SetUpNextActivity, compared with the calendar hour)
    uint32_t scheduledActivityDuration;       // 64  std::uint32_t  // src: GUESS (confidence: high) (float hours added to the start hour to get the end of the scheduled activity)
    uint32_t scheduledActivity;               // 68  std::uint32_t  // src: GUESS (confidence: medium) (index 0..3 chosen in SetUpNextActivity, -1 none; looks up a fixed activity table)
    uint32_t picksSinceActivity;              // 6C  std::uint32_t  // src: GUESS (confidence: medium) (7 byte counters, raised per pick, chosen one reset to 1; used as weights)
    uint16_t unk70;                           // 70  std::uint16_t
    uint8_t unk72;                            // 72  std::uint8_t
    unsigned char _pad_73[0x5];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) SandBoxActorPackageData* Construct();           // sub_1407bd510
    SKD_METHOD void Destruct();                         // sub_1407bd5e0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1407bf6b0
    SKD_METHOD SandBoxActorPackageData* DeletingDtor(unsigned int flags);       // sub_1407c0040
    SKD_METHOD void UpdateTimeSlot();                   // sub_1407bd6a0
    SKD_METHOD void InitLocation(Actor* actor /* src: GUESS (medium) */, PackageLocation* location /* src: GUESS (medium) */);        // sub_1407bd8d0
    SKD_METHOD bool UpdateIsActorAtLocation(TESObjectREFR* refr /* src: GUESS (medium) */, float actor /* src: GUESS (medium) */);    // sub_1407bda30
    SKD_METHOD bool MoveToNextLocation();               // sub_1407bdce0
    SKD_METHOD void ForgetTargetAndPickProcedure(Actor* ctxA /* src: GUESS (low) */, TESPackage* ctxB /* src: GUESS (low) */); // sub_1407bddd0
    SKD_METHOD int IsActivityActive();                  // sub_1407bebc0
    SKD_METHOD void ReleaseTargetObject();              // sub_1407bfc40
    SKD_METHOD void HandleSubprocessFinished();         // sub_1407bd670
    SKD_METHOD void PickProcedure(Actor* actor /* src: GUESS (high) */, TESPackage* package /* src: GUESS (high) */); // sub_1407bdea0
    SKD_METHOD bool ShouldPickNewProcedure(TESObjectREFR* ref /* src: GUESS (low) */); // sub_1407be8d0
    SKD_METHOD bool IsActivityFinished(char* outFlag /* src: GUESS (medium) */); // sub_1407bec60
    static SKD_METHOD char EvaluateReferenceforUse(TESObjectREFR* visitor /* src: GUESS (low) */, void* ctx__p); // sub_1407bed40
    SKD_METHOD void SaveGame_1407bf320(BGSSaveGameBuffer* buf); // sub_1407bf320
    SKD_METHOD void ScanWorld(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1407bfcf0
};

static_assert(sizeof(SandBoxActorPackageData) == 0x78, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, procedureState) == 0x08, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, currentActivity) == 0x0C, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, activityDuration) == 0x10, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, locationHandle) == 0x14, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, activityStartHour) == 0x18, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, nextLocationTime) == 0x20, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, foundPlaces) == 0x28, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, nextScanTime) == 0x40, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, activityFlags) == 0x44, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk48) == 0x48, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, targetObjectHandle) == 0x4C, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, targetMarkerIndex) == 0x50, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, previousObjectHandle) == 0x54, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, previousUntil) == 0x58, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, scheduledActivityDay) == 0x5C, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, scheduledActivityStartHour) == 0x60, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, scheduledActivityDuration) == 0x64, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, scheduledActivity) == 0x68, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, picksSinceActivity) == 0x6C, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk70) == 0x70, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk72) == 0x72, "SandBoxActorPackageData layout");
