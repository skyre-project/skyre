// CustomActorPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CustomActorPackageData/CustomActorPackageData.cpp;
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

struct IProcedureTreeExecState;
struct CustomActorPackageData;

struct TESPackage;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_1407b8ac0;  // classhdr: method type
struct CustomActorPackageData_vtbl {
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
static_assert(sizeof(CustomActorPackageData_vtbl) == 0x48, "CustomActorPackageData vtable");

struct CustomActorPackageData : public ActorPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CustomActorPackageData();           // slot 000
    virtual void GetPackageType() override;             // slot 001  retail: sub_1407b8d60
    virtual void GetProcedureExecState() override;      // slot 002  retail: sub_1407b8c10
    virtual void SetProcedureExecState() override;      // slot 003  retail: sub_1407b8c20
    virtual void ClearProcedureExecState() override;    // slot 004  retail: sub_1407b8c30
    virtual void SaveGame(BGSSaveFormBuffer* a2) override; // slot 005  retail: sub_1407b8920
    virtual void LoadGame(BGSLoadFormBuffer* a2) override; // slot 006  retail: sub_1407b89e0
    virtual void InitLoadGame() override;               // slot 007  retail: sub_1407b8ac0
    virtual void ResetPackData() override;              // slot 008  retail: sub_1407b8bd0

    // flat union member was: const CustomActorPackageData_vtbl* vtbl;      // classhdr: vtable access

    uint8_t packageData[24];                  // 08  std::uint8_t [0x18]  // src: FO4_PDB +0x8 (old: unk08)
    IProcedureTreeExecState* procedureExecState; // 20  (run time: IProcedureTreeExecState)  // src: FO4_PDB +0x20 (old: unk20)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CustomActorPackageData* Construct(TESPackage* src);           // sub_1407b8810
    SKD_METHOD void Destruct();                         // sub_1407b8890
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* target /* src: GUESS (low) */); // sub_1407b8920
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (low) */);       // sub_1407b89e0
    SKD_METHOD char InitLoadGame(Struct_1407b8ac0* apCustomLoadGameBuffer /* name src: FO4_PDB */);      // sub_1407b8ac0
    SKD_METHOD void ResetPackData(TESPackage* apPack /* name src: FO4_PDB */);  // sub_1407b8bd0
    SKD_METHOD void ProcessPendingEntry();              // sub_1407b8c30
    SKD_METHOD CustomActorPackageData* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1407b8cb0
    SKD_METHOD IProcedureTreeExecState* GetProcedureExecState_1407b8c10(); // sub_1407b8c10
    SKD_METHOD void SetProcedureExecState_1407b8c20(unsigned long long b); // sub_1407b8c20
};

static_assert(sizeof(CustomActorPackageData) == 0x28, "CustomActorPackageData layout");
static_assert(offsetof(CustomActorPackageData, packageData) == 0x08, "CustomActorPackageData layout");
static_assert(offsetof(CustomActorPackageData, procedureExecState) == 0x20, "CustomActorPackageData layout");
