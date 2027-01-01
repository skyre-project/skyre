// PatrolActorPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PatrolActorPackageData/PatrolActorPackageData.cpp, src/game/misc/PatrolActorPackageData/PatrolActorPackageData_p2.cpp;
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

struct PatrolActorPackageData;

struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct PatrolActorPackageData_vtbl {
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
static_assert(sizeof(PatrolActorPackageData_vtbl) == 0x48, "PatrolActorPackageData vtable");

struct TESPackage;  // classhdr: method type
struct PatrolActorPackageData : public ActorPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PatrolActorPackageData();           // slot 000
    virtual void GetPackageType() override;             // slot 001  retail: sub_1407bd370
    virtual void SaveGame(BGSSaveFormBuffer* a2) override; // slot 005  retail: sub_1407bc590
    virtual void LoadGame(BGSLoadFormBuffer* a2) override; // slot 006  retail: sub_1407bc700
    virtual void InitLoadGame() override;               // slot 007  retail: sub_1407bc860

    // flat union member was: const PatrolActorPackageData_vtbl* vtbl;      // classhdr: vtable access

    int32_t state;                            // 08  std::int32_t  // src: FO4_PDB +0x8 (old: unk08)
    float currentTimeAtReference;             // 0C  // src: FO4_PDB +0xC (old: unk0C)
    uint32_t actor;                           // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: refHandle)
    unsigned char _pad_14[0x4];
    clib::BSTArray<void> references;          // 18  BSTArray<void>  // src: FO4_PDB +0x18 (old: unk18)
    int32_t loopAroundIndex;                  // 30  std::int32_t  // src: FO4_PDB +0x30 (old: unk30)
    int8_t circularArray;                     // 34  std::int8_t  // src: FO4_PDB +0x34 (old: unk34)
    uint8_t patrolDirection;                  // 35  std::uint8_t  // src: FO4_PDB +0x35 (old: unk35)
    unsigned char _pad_36[0x2];
    uint32_t currentReference;                // 38  std::uint32_t  // src: FO4_PDB +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Construct();                       // sub_1407bc0f0
    __declspec(noinline) void Destruct();                         // sub_1407bc160
    SKD_METHOD unsigned char Init(TESObjectREFR* refr /* src: GUESS (medium) */, int* srcValue /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */, char runRoute /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_1407bc200
    SKD_METHOD unsigned char SetNextReferenceForPatrol(char forward /* src: GUESS (medium) */, char doRefCheck /* src: GUESS (low) */); // sub_1407bc2c0
    SKD_METHOD uint32_t* GetCurrentReference(uint32_t* out /* src: GUESS (medium) */);   // sub_1407bc520
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1407bc590
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* apCustomLoadGameBuffer /* name src: FO4_PDB */);           // sub_1407bc700
    SKD_METHOD void InitLoadGame(void** actorSlot /* src: GUESS (low) */);             // sub_1407bc860
    SKD_METHOD bool SetCurrentReference(int index /* src: GUESS (medium) */, bool updateRef /* src: GUESS (medium) */); // sub_1407bce20
    SKD_METHOD void StartAtNearestPoint(float* pos /* src: GUESS (medium) */, bool pingPong /* src: GUESS (low) */, bool force /* src: GUESS (low) */);    // sub_1407bcf70
    SKD_METHOD PatrolActorPackageData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) bit 0 requests free of 0x40 bytes */);        // sub_1407bd2b0
    SKD_METHOD bool BuildReferenceArray(unsigned* handle /* src: GUESS (medium) */, bool recordIndex /* src: GUESS (low) */); // sub_1407bcbc0
    __declspec(noinline) int ClearReservedPatrolRef();            // sub_1407bcda0
    SKD_METHOD bool QHasPatrolPoints();                 // sub_1407bc510
    static __declspec(noinline) unsigned* GetInitialReferenceForSetup(unsigned* out /* src: GUESS (high) */, TESObjectREFR* apActor /* name src: FO4_PDB */, TESPackage* apPack /* name src: FO4_PDB */); // sub_1407bcb10
};

static_assert(sizeof(PatrolActorPackageData) == 0x40, "PatrolActorPackageData layout");
static_assert(offsetof(PatrolActorPackageData, state) == 0x08, "PatrolActorPackageData layout");
static_assert(offsetof(PatrolActorPackageData, currentTimeAtReference) == 0x0C, "PatrolActorPackageData layout");
static_assert(offsetof(PatrolActorPackageData, actor) == 0x10, "PatrolActorPackageData layout");
static_assert(offsetof(PatrolActorPackageData, references) == 0x18, "PatrolActorPackageData layout");
static_assert(offsetof(PatrolActorPackageData, loopAroundIndex) == 0x30, "PatrolActorPackageData layout");
static_assert(offsetof(PatrolActorPackageData, circularArray) == 0x34, "PatrolActorPackageData layout");
static_assert(offsetof(PatrolActorPackageData, patrolDirection) == 0x35, "PatrolActorPackageData layout");
static_assert(offsetof(PatrolActorPackageData, currentReference) == 0x38, "PatrolActorPackageData layout");
