// BGSProcedureFleeExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureFleeExecState/BGSProcedureFleeExecState.cpp, src/shared/tesforms/BGSProcedureFleeExecState/BGSProcedureFleeExecState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureFleeExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BSPathingRequest;
struct BGSProcedureFleeExecState;

struct BGSLoadGameBuffer;  // classhdr: method type
struct Opaque_14046acf0_ctx;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSProcedureFleeExecState_vtbl {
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
static_assert(sizeof(BGSProcedureFleeExecState_vtbl) == 0x48, "BGSProcedureFleeExecState vtable");

struct TESObjectREFR;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSProcedureFleeExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureFleeExecState();        // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14046a940
    virtual void vf2() override;                        // slot 002  retail: sub_14046a870
    virtual void vf6() override;                        // slot 006  retail: sub_14046a980
    virtual void vf7() override;                        // slot 007  retail: sub_14046acf0
    virtual void vf8() override;                        // slot 008  retail: sub_14046b020

    // flat union member was: const BGSProcedureFleeExecState_vtbl* vtbl;   // classhdr: vtable access

    void* location;                           // 08  // src: FO4_PDB +0x8 (old: unk08)
    void* travelExecState;                    // 10  // src: FO4_PDB +0x10 (old: unk10)
    BSPathingRequest* request;                // 18  // src: FO4_PDB +0x18 (old: unk18)  // type src: FO4_PDB
    float fleePoint;                          // 20  // src: FO4_PDB (confidence: high) BGSProcedureFleeExecState::pFleePoint (point set to zero in the constructor and saved and loaded as twelve bytes)
    float fleePointY;                         // 24  // src: FO4_PDB (confidence: high) BGSProcedureFleeExecState::pFleePoint.y (second part of the same point)
    float fleePointZ;                         // 28  // src: FO4_PDB (confidence: high) BGSProcedureFleeExecState::pFleePoint.z (third part of the same point)
    uint32_t fleeDist;                        // 2C  std::uint32_t  // src: FO4_PDB (confidence: medium) BGSProcedureFleeExecState::fFleeDist (old: unk2C)
    uint32_t fleeDestinationRadius;           // 30  std::uint32_t  // src: FO4_PDB (confidence: high) BGSProcedureFleeExecState::fFleeDestinationRadius (starts at 256 and follows the flee distance in save and load)
    uint32_t idleElapsedTime;                 // 34  std::uint32_t  // src: GUESS (confidence: medium) (sums frame time while the actor plays the idle instead of running; succeeds at 5)
    uint64_t avoidRadius;                     // 38  std::uint64_t  // src: GUESS (confidence: medium) (used as the radius of the avoid spheres built around the avoided references)
    uint32_t maxDistRemaining;                // 40  std::uint32_t  // src: FO4_PDB (confidence: medium) BGSProcedureFleeExecState::fMaxDistRemaining (old: unk40)
    unsigned char _pad_44[0x4];
    clib::BSTArray<void> avoidRefsA;          // 48  BSTArray<void>  // src: FO4_PDB +0x48 (old: unk48)
    uint32_t teleportDoorHandle;              // 60  std::uint32_t  // src: FO4_PDB +0x60 (old: unk60)
    uint32_t refFleeToHandle;                 // 64  std::uint32_t  // src: FO4_PDB +0x64 (old: unk64)
    bool fleeSucceeded;                       // 68  src: FO4_PDB (confidence: low) BGSProcedureFleeExecState::bFleeSucceeded (old: unk68)
    bool unk69;                               // 69  // src: SHAPE (as its methods read it; with it set, doors out of the cell are looked for)
    bool unk6A;                               // 6A  // src: SHAPE (set with its neighbours by the constructor)
    bool unk6B;                               // 6B  // src: SHAPE (set with its neighbours by the constructor)
    bool forgetDeadThreats;                   // 6C  src: GUESS (confidence: medium) (dead threats are skipped while it is set)
    char suppressDialogue;                    // 6D  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_6E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureFleeExecState* Construct();           // sub_140469ee0
    SKD_METHOD void RecycleChildren();                  // sub_14046a870
    SKD_METHOD void CleanUp(long long* arContext /* name src: FO4_PDB */);   // sub_14046a940
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */, Opaque_14046acf0_ctx* ctx /* src: GUESS (low) */); // sub_14046acf0
    SKD_METHOD BGSProcedureFleeExecState* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14046d190
    SKD_METHOD void** Teardown();                       // sub_140469fe0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf, CustomActorPackageData* packageData /* src: GUESS (low) */); // sub_14046a980
    static SKD_METHOD char EvaluateReferenceforTeleportDoor(TESObjectREFR* self, Actor* targetRef /* src: GUESS (medium) */); // sub_14046c110
    SKD_METHOD void ProcessHigh(char*** object /* src: GUESS (low) */, bool forceFlag /* src: GUESS (low) */); // sub_14046a120
    SKD_METHOD bool FindTeleportDoor(void* target__p, void* pendingObj__p); // sub_14046b650
    SKD_METHOD void UpdateAvoidedRefList(Actor* ctx /* src: GUESS (low) */); // sub_14046b750
    SKD_METHOD unsigned int* GetClosestAvoidedRef(unsigned int* outHandle /* src: GUESS (medium) */, unsigned int* targetHandle /* src: GUESS (medium) */); // sub_14046b910
    SKD_METHOD void AddAvoidedRef(const uint32_t* value /* src: GUESS (medium) */); // sub_14046bb40
    SKD_METHOD void RemoveAvoidedRef(const uint32_t* value /* src: GUESS (medium) */); // sub_14046bbf0
    SKD_METHOD unsigned* CreateAvoidNodeArray();        // sub_14046bdc0
    SKD_METHOD void StartFleeDialogue(void* ctx__p);    // sub_14046c500
    SKD_METHOD void BuildPath(char*** actorRef /* src: GUESS (low) */, char forceFlag /* src: GUESS (low) */); // sub_14046c5d0
    SKD_METHOD unsigned int FindNearestValidTarget(TESObjectREFR* target /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) - never read */); // sub_14046bc90
    SKD_METHOD unsigned int CacheRefHandle(TESObjectREFR* refr /* src: GUESS (medium) */); // sub_14046bd20
    SKD_METHOD float* CalculateFleePointInterior(float* outPos /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, float* pivot /* src: GUESS (low) */, bool forceUpdate /* src: GUESS (low) */); // sub_14046b030
    SKD_METHOD float* CalculateFleePointExterior(float* outPos /* src: GUESS (high) */, TESObjectREFR* srcRef /* src: GUESS (medium) */, void* otherRef__p, bool allowSnap /* src: GUESS (low) */); // sub_14046b300
};

static_assert(sizeof(BGSProcedureFleeExecState) == 0x70, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, location) == 0x08, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, travelExecState) == 0x10, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, request) == 0x18, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, fleePoint) == 0x20, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, fleePointY) == 0x24, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, fleePointZ) == 0x28, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, fleeDist) == 0x2C, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, fleeDestinationRadius) == 0x30, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, idleElapsedTime) == 0x34, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, avoidRadius) == 0x38, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, maxDistRemaining) == 0x40, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, avoidRefsA) == 0x48, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, teleportDoorHandle) == 0x60, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, refFleeToHandle) == 0x64, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, fleeSucceeded) == 0x68, "BGSProcedureFleeExecState layout");
static_assert(offsetof(BGSProcedureFleeExecState, forgetDeadThreats) == 0x6C, "BGSProcedureFleeExecState layout");
