// BGSProcedureSandboxExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureSandboxExecState/BGSProcedureSandboxExecState.cpp, src/shared/tesforms/BGSProcedureSandboxExecState/BGSProcedureSandboxExecState_p2.cpp, src/shared/tesforms/BGSProcedureSandboxExecState/BGSProcedureSandboxExecState_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureSandboxExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct IAIWorldLocation;
struct IProcedureTreeExecState;
struct PathingRequest;
struct BGSProcedureSandboxExecState;

struct Actor;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_14047da90;  // classhdr: method type
struct Struct_14047d950;  // classhdr: method type
struct BGSProcedureSandboxExecState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(BGSProcedureSandboxExecState_vtbl) == 0x48, "BGSProcedureSandboxExecState vtable");

struct TESObjectREFR;  // classhdr: method type
struct BGSProcedureSandboxExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureSandboxExecState();     // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14047e090
    virtual void vf2() override;                        // slot 002  retail: sub_14047e0d0
    virtual void vf6() override;                        // slot 006  retail: sub_140481630
    virtual void vf7() override;                        // slot 007  retail: sub_140481b10
    virtual void vf8() override;                        // slot 008  retail: sub_140482090

    // flat union member was: const BGSProcedureSandboxExecState_vtbl* vtbl; // classhdr: vtable access

    uint32_t state;                           // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    clib::BSTArray<void> potentialTargets;    // 10  BSTArray<void>  // src: FO4_PDB +0x10 (old: unk10)
    IAIWorldLocation* location;               // 28  (run time: IAIWorldLocation)  // src: FO4_PDB +0x28 (old: unk28)
    PathingRequest* pathRequest;              // 30  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) BGSProcedureSandboxExecState::spPathRequest (old: pathingRequest)
    uint32_t flags;                           // 38  std::uint32_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    int32_t procedure;                        // 3C  std::int32_t  // src: FO4_PDB (confidence: high) BGSProcedureSandboxExecState::eProcedure (old: unk3C)
    IProcedureTreeExecState* procedureExecState; // 40  (run time: IProcedureTreeExecState)  // src: FO4_PDB +0x40 (old: unk40)
    uint64_t packageDataRef;                  // 48  std::uint64_t  // src: GUESS (confidence: high) +0x48 (old: unk48)
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t unk58;                           // 58  std::uint64_t
    void* packageTarget;                      // 60  // src: GUESS (confidence: high) (receives the target type and the current target ref handle)
    float procedureDuration;                  // 68  // src: FO4_PDB (confidence: medium) BGSProcedureSandboxExecState::fProcedureDuration (old: unk68)
    uint32_t centerRefHandle;                 // 6C  std::uint32_t  // src: GUESS (confidence: medium) (ref the search area is moved onto; advanced to the linked ref of a patrol)
    float lastTimeChanged;                    // 70  // src: FO4_PDB (confidence: high) BGSProcedureSandboxExecState::fLastTimeChanged (old: unk70)
    float locationWaitEndTime;                // 74  // src: GUESS (confidence: high) (patrol idle time plus now; next location only once it has passed)
    float nextScanTime;                       // 78  // src: GUESS (confidence: high) (world is scanned again once the timer passes it; set to now plus a random delay)
    uint8_t unk7C[4];                         // 7C  std::uint8_t [0x4]
    uint32_t currentTargetObjectHandle;       // 80  std::uint32_t  // src: FO4_PDB +0x80 (old: unk80)
    uint8_t currentTargetMarker;              // 84  std::uint8_t  // src: FO4_PDB +0x84 (old: unk84)
    unsigned char _pad_85[0x3];
    uint32_t previousTargetObjectHandle;      // 88  std::uint32_t  // src: GUESS (confidence: high) (copy of the current target handle taken before a switch, restored from it)
    uint32_t activityStartDay;                // 8C  std::uint32_t  // src: FO4_PDB +0x8C (old: unk8C)
    float activityStartHour;                  // 90  // src: FO4_PDB +0x90 (old: unk90)
    float activityDuration;                   // 94  // src: FO4_PDB +0x94 (old: unk94)
    float energy;                             // 98  // src: FO4_PDB +0x98 (old: unk98)
    uint32_t minWanderDist;                   // 9C  std::uint32_t  // src: FO4_PDB +0x9C (old: unk9C)
    uint32_t activity;                        // A0  std::uint32_t  // src: FO4_PDB +0xA0 (old: unkA0)
    uint8_t procedureWeights;                 // A4  std::uint8_t  // src: GUESS (confidence: high) (per procedure bytes copied into the selection weights; bumped after a switch)
    uint8_t eatWeight;                        // A5  std::uint8_t  // src: GUESS (confidence: medium) (second of seven package weights, indexed by procedure number; 1 is eat)
    uint8_t stayWeight;                       // A6  std::uint8_t  // src: GUESS (confidence: medium) (third of seven package weights, indexed by procedure number; 2 is stay)
    uint8_t furnitureWeight;                  // A7  std::uint8_t  // src: GUESS (confidence: medium) (fourth of seven package weights, indexed by procedure number; 3 is furniture)
    uint8_t unkA8;                            // A8  std::uint8_t
    uint8_t idleMarkerWeight;                 // A9  std::uint8_t  // src: GUESS (confidence: medium) (sixth of seven package weights, indexed by procedure number; 5 is idle marker)
    uint8_t unkAA;                            // AA  std::uint8_t
    uint8_t started;                          // AB  std::uint8_t  // src: FO4_PDB (confidence: medium) BGSProcedureSandboxExecState::bStarted (old: unkAB)
    uint8_t shouldPickNewProcedure;           // AC  std::uint8_t  // src: FO4_PDB (confidence: medium) BGSProcedureSandboxExecState::bShouldPickNewProcedure (old: unkAC)
    uint8_t hasChairTarget;                   // AD  std::uint8_t  // src: GUESS (confidence: medium) (set when a sittable furniture is added; used for activities 1 to 3)
    uint8_t hasBedTarget;                     // AE  std::uint8_t  // src: GUESS (confidence: medium) (set when furniture that can be slept on is added to the targets)
    uint8_t unkAF[1];                         // AF  std::uint8_t [0x1]
    uint8_t mightHaveNextLocation;            // B0  std::uint8_t  // src: FO4_PDB (confidence: medium) BGSProcedureSandboxExecState::bMightHaveNextLocation (old: unkB0)
    uint8_t reservationWasStolen;             // B1  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedureSandboxExecState::bReservationWasStolen (old: unkB1)
    unsigned char _pad_B2[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureSandboxExecState* Construct();           // sub_14047dd90
    SKD_METHOD void** Destruct();                       // sub_14047df30
    SKD_METHOD void CleanUp(void** arContext /* name src: FO4_PDB */);           // sub_14047e090
    SKD_METHOD unsigned long long RecycleChildren();    // sub_14047e0d0
    SKD_METHOD void ProcessHigh(unsigned long long** a2); // sub_14047e230
    SKD_METHOD void ProcessLow(char*** targetHolder /* src: GUESS (medium) */);       // sub_14047eee0
    SKD_METHOD void SetProcedureAndTarget(uint64_t** srcPair /* src: GUESS (low) */, int newStateId /* src: GUESS (medium) */, int* stateWord /* src: GUESS (medium) */); // sub_14047f370
    SKD_METHOD bool UpdateIsActorAtLocation(Actor* actor /* src: GUESS (high) */, float radiusIn /* src: GUESS (medium) */); // sub_14047fb20
    SKD_METHOD int SelectNextProcedure(Actor* arActor /* name src: FO4_PDB */);       // sub_140480750
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, CustomActorPackageData* actorPkg /* src: GUESS (low) */); // sub_140481630
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */, CustomActorPackageData* ctx /* src: GUESS (low) */); // sub_140481b10
    SKD_METHOD void InitLoadGame(char* ctx /* src: GUESS (low) */);     // sub_140482090
    SKD_METHOD void ScanWorld(Actor* userData /* src: GUESS (low) */, bool forceRecord /* src: GUESS (medium) */);        // sub_1404823e0
    SKD_METHOD BGSProcedureSandboxExecState* DeletingDtor(char deleting /* src: GUESS (medium) */);       // sub_140482bc0
    SKD_METHOD void PickProcedure(unsigned long long** pkgRefHolder /* src: GUESS (medium) */, Actor* actor /* src: GUESS (high) */, unsigned char forceFlag /* src: GUESS (high) */);     // sub_14047fff0
    SKD_METHOD long long Process(Struct_14047da90* arContext /* name src: FO4_PDB */); // sub_14047e1a0
    SKD_METHOD unsigned char MoveToNextLocation();      // sub_14047f670
    SKD_METHOD char IsActivityFinished(char* outFlag /* src: GUESS (medium) */);    // sub_14047f760
    SKD_METHOD bool IsActivityActive();                 // sub_14047f820
    SKD_METHOD long long ForgetTargetAndPickProcedure(Struct_14047d950* arg2 /* src: GUESS (low) */, Actor* arg3 /* src: GUESS (low) */); // sub_14047ff10
    SKD_METHOD bool IsExecutionAllowed(Actor* target /* src: GUESS (low) */); // sub_140480d80
    SKD_METHOD bool ShouldPickNewProcedure(char* actor /* src: GUESS (high) */); // sub_140480dd0
    SKD_METHOD unsigned int ReleaseReservations();      // sub_140482320
    static SKD_METHOD char EvaluateReferenceforUse(TESObjectREFR* self, char** a2); // sub_140481120
    SKD_METHOD void SetUpNextActivity();                // sub_14047f8d0
};

static_assert(sizeof(BGSProcedureSandboxExecState) == 0xB8, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, state) == 0x08, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, potentialTargets) == 0x10, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, location) == 0x28, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, pathRequest) == 0x30, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, flags) == 0x38, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, procedure) == 0x3C, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, procedureExecState) == 0x40, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, packageDataRef) == 0x48, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, unk50) == 0x50, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, unk58) == 0x58, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, packageTarget) == 0x60, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, procedureDuration) == 0x68, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, centerRefHandle) == 0x6C, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, lastTimeChanged) == 0x70, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, locationWaitEndTime) == 0x74, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, nextScanTime) == 0x78, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, unk7C) == 0x7C, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, currentTargetObjectHandle) == 0x80, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, currentTargetMarker) == 0x84, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, previousTargetObjectHandle) == 0x88, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, activityStartDay) == 0x8C, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, activityStartHour) == 0x90, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, activityDuration) == 0x94, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, energy) == 0x98, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, minWanderDist) == 0x9C, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, activity) == 0xA0, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, procedureWeights) == 0xA4, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, eatWeight) == 0xA5, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, stayWeight) == 0xA6, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, furnitureWeight) == 0xA7, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, unkA8) == 0xA8, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, idleMarkerWeight) == 0xA9, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, unkAA) == 0xAA, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, started) == 0xAB, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, shouldPickNewProcedure) == 0xAC, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, hasChairTarget) == 0xAD, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, hasBedTarget) == 0xAE, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, unkAF) == 0xAF, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, mightHaveNextLocation) == 0xB0, "BGSProcedureSandboxExecState layout");
static_assert(offsetof(BGSProcedureSandboxExecState, reservationWasStolen) == 0xB1, "BGSProcedureSandboxExecState layout");
