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

    uint32_t unk08;                           // 08  std::uint32_t
    int32_t unk0C;                            // 0C  std::int32_t
    int32_t unk10;                            // 10  std::int32_t
    uint32_t unk14;                           // 14  std::uint32_t
    int64_t unk18;                            // 18  std::int64_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    clib::BSTArray<void> unk28;               // 28  BSTArray<void>
    int32_t unk40;                            // 40  std::int32_t
    uint32_t unk44;                           // 44  std::uint32_t
    uint8_t unk48[4];                         // 48  std::uint8_t [0x4]
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x3];
    uint32_t unk54;                           // 54  std::uint32_t
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t
    uint8_t unk60[4];                         // 60  std::uint8_t [0x4]
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    uint16_t unk70;                           // 70  std::uint16_t
    uint8_t unk72;                            // 72  std::uint8_t
    unsigned char _pad_73[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SandBoxActorPackageData* Construct();           // sub_1407bd510
    SKD_METHOD void Destruct();                         // sub_1407bd5e0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1407bf6b0
    SKD_METHOD SandBoxActorPackageData* DeletingDtor(unsigned int flags);       // sub_1407c0040
    SKD_METHOD void UpdateTimeSlot();                   // sub_1407bd6a0
    SKD_METHOD void InitLocation(Actor* a2, PackageLocation* a3);        // sub_1407bd8d0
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
static_assert(offsetof(SandBoxActorPackageData, unk08) == 0x08, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk0C) == 0x0C, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk10) == 0x10, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk14) == 0x14, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk18) == 0x18, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk20) == 0x20, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk28) == 0x28, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk40) == 0x40, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk44) == 0x44, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk48) == 0x48, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk4C) == 0x4C, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk50) == 0x50, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk54) == 0x54, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk58) == 0x58, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk5C) == 0x5C, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk60) == 0x60, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk64) == 0x64, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk68) == 0x68, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk6C) == 0x6C, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk70) == 0x70, "SandBoxActorPackageData layout");
static_assert(offsetof(SandBoxActorPackageData, unk72) == 0x72, "SandBoxActorPackageData layout");
