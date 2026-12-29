// BGSProcedureTravelExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTravelExecState/BGSProcedureTravelExecState.cpp, src/shared/tesforms/BGSProcedureTravelExecState/BGSProcedureTravelExecState_p2.cpp, src/shared/tesforms/BGSProcedureTravelExecState/BGSProcedureTravelExecState_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureTravelExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSPackageDataLocation;
struct IAIWorldLocation;
struct PathingRequest;
struct BGSProcedureTravelExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_140488390;  // classhdr: method type
struct BGSAIWorldLocationRefRadius;  // classhdr: method type
struct Struct_1404696e0;  // classhdr: method type
struct BGSProcedureTravelExecState_vtbl {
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
static_assert(sizeof(BGSProcedureTravelExecState_vtbl) == 0x48, "BGSProcedureTravelExecState vtable");

struct BGSProcedureTravelExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTravelExecState();      // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140488470
    virtual void vf6() override;                        // slot 006  retail: sub_1404885d0
    virtual void vf7() override;                        // slot 007  retail: sub_140488760
    virtual void vf8() override;                        // slot 008  retail: sub_140488970

    // flat union member was: const BGSProcedureTravelExecState_vtbl* vtbl; // classhdr: vtable access

    IAIWorldLocation* destination;            // 08  (run time: IAIWorldLocation)  // src: FO4_PDB +0x8 (old: unk08)
    BGSPackageDataLocation* packLocData;      // 10  (run time: BGSPackageDataLocation)  // src: FO4_PDB +0x10 (old: packageDataLocation)
    PathingRequest* request;                  // 18  (run time: PathingRequest)  // src: FO4_PDB +0x18 (old: pathingRequest)
    uint8_t newPackage;                       // 20  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedureTravelExecState::bNewPackage (old: unk20)
    uint8_t doneClothesChange;                // 21  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedureTravelExecState::bDoneClothesChange (second of the three flags saved in order by SaveGame)
    uint8_t preferPreferredPath;              // 22  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedureTravelExecState::bPreferPreferredPath (flag sets a path request bit; fits the run of flags between two matched ones)
    uint8_t atDestination;                    // 23  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedureTravelExecState::bAtDestination (set from the destination's IsRefAt test and saved third)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Destruct();                        // sub_1404883c0
    SKD_METHOD void RecycleChildren();                  // sub_140488470
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* other /* src: GUESS (medium) */); // sub_1404885d0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* packageContext /* src: GUESS (low) */); // sub_140488760
    SKD_METHOD void ProcessHigh(long long** actorCtx /* src: GUESS (low) */, char allowRepath /* src: GUESS (low) */);          // sub_140488980
    SKD_METHOD void ProcessLow(char*** ctxRef /* src: GUESS (medium) */, char allowRepath /* src: GUESS (low) */);   // sub_1404899c0
    SKD_METHOD void UpdateActorSpeed(long long** refHandle /* src: GUESS (low) */, float radius /* src: GUESS (low) */);        // sub_140489d20
    SKD_METHOD BGSProcedureTravelExecState* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140489fe0
    SKD_METHOD Struct_140488390* Construct();           // sub_140488390
    SKD_METHOD void ProcessMiddleHigh(char*** processContext /* src: GUESS (medium) */, char allowRepath /* src: GUESS (medium) */); // sub_1404893d0
    SKD_METHOD long long Init(BGSAIWorldLocationRefRadius* apDestination /* name src: FO4_PDB */);          // sub_1404884f0
    SKD_METHOD void Process(Struct_1404696e0* arContext /* name src: FO4_PDB */, unsigned char abRideHorse /* name src: FO4_PDB */);       // sub_140488530
};

static_assert(sizeof(BGSProcedureTravelExecState) == 0x28, "BGSProcedureTravelExecState layout");
static_assert(offsetof(BGSProcedureTravelExecState, destination) == 0x08, "BGSProcedureTravelExecState layout");
static_assert(offsetof(BGSProcedureTravelExecState, packLocData) == 0x10, "BGSProcedureTravelExecState layout");
static_assert(offsetof(BGSProcedureTravelExecState, request) == 0x18, "BGSProcedureTravelExecState layout");
static_assert(offsetof(BGSProcedureTravelExecState, newPackage) == 0x20, "BGSProcedureTravelExecState layout");
static_assert(offsetof(BGSProcedureTravelExecState, doneClothesChange) == 0x21, "BGSProcedureTravelExecState layout");
static_assert(offsetof(BGSProcedureTravelExecState, preferPreferredPath) == 0x22, "BGSProcedureTravelExecState layout");
static_assert(offsetof(BGSProcedureTravelExecState, atDestination) == 0x23, "BGSProcedureTravelExecState layout");
