// EscortActorPackageData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/EscortActorPackageData/EscortActorPackageData.cpp, src/game/misc/EscortActorPackageData/EscortActorPackageData_p2.cpp;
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

struct Actor;
struct TESEscortPackageData;
struct TESPackage;
struct EscortActorPackageData;

struct BGSLoadGameBuffer;  // classhdr: method type
struct EscortActorPackageData_vtbl {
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
static_assert(sizeof(EscortActorPackageData_vtbl) == 0x48, "EscortActorPackageData vtable");

struct EscortActorPackageData : public ActorPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~EscortActorPackageData();           // slot 000
    virtual void GetPackageType() override;             // slot 001  retail: sub_1407b9ac0
    virtual void SaveGame(BGSSaveFormBuffer* a2) override; // slot 005  retail: sub_1407b9720
    virtual void LoadGame(BGSLoadFormBuffer* a2) override; // slot 006  retail: sub_1407b9740

    // flat union member was: const EscortActorPackageData_vtbl* vtbl;      // classhdr: vtable access

    Actor* actor;                             // 08  // src: FNV_XBOX_PDB
    TESPackage* package;                      // 10  // src: FNV_XBOX_PDB
    TESEscortPackageData* packageData;        // 18  // src: FNV_XBOX_PDB
    uint32_t firstHandle;                     // 20  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_24[0x4];
    void* nextNode;                           // 28  src: GUESS (confidence: low) (the name its methods used for it)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct();                         // sub_1407b94a0
    SKD_METHOD unsigned long long LoadGame(BGSLoadGameBuffer* apCustomLoadGameBuffer /* name src: FO4_PDB */);       // sub_1407b9740
    SKD_METHOD __int64 Init(int* ahActor /* name src: FO4_PDB */, TESPackage* package /* src: GUESS (medium) */); // sub_1407b9550
    SKD_METHOD EscortActorPackageData* DeletingDtor(unsigned int flags) noexcept;  // sub_1407b9a00
    SKD_METHOD void AddEscortedActor(int* ahActor /* name src: FO4_PDB */); // sub_1407b9580
    SKD_METHOD unsigned GetNumEscortedActorsOfType(Actor* key /* src: GUESS (medium) */, long long param /* src: GUESS (medium) */); // sub_1407b9800
};

static_assert(sizeof(EscortActorPackageData) == 0x30, "EscortActorPackageData layout");  // size: what the code allocates
static_assert(offsetof(EscortActorPackageData, actor) == 0x08, "EscortActorPackageData layout");
static_assert(offsetof(EscortActorPackageData, package) == 0x10, "EscortActorPackageData layout");
static_assert(offsetof(EscortActorPackageData, packageData) == 0x18, "EscortActorPackageData layout");
