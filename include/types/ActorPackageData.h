// ActorPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorPackageData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ActorPackageData;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct ActorPackageData_vtbl {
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
static_assert(sizeof(ActorPackageData_vtbl) == 0x48, "ActorPackageData vtable");

struct ActorPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorPackageData();                 // slot 000
    virtual void GetPackageType();                      // slot 001  signature unknown
    virtual void GetProcedureExecState();               // slot 002  signature unknown
    virtual void SetProcedureExecState();               // slot 003  signature unknown
    virtual void ClearProcedureExecState();             // slot 004  signature unknown
    virtual void SaveGame(BGSSaveFormBuffer* a2);       // slot 005  signature: slot_sigs.csv (LE_MAP: GuardActorPackageData::SaveGame)
    virtual void LoadGame(BGSLoadFormBuffer* a2);       // slot 006  signature: slot_sigs.csv (LE_MAP: GuardActorPackageData::LoadGame)
    virtual void InitLoadGame();                        // slot 007  signature unknown
    virtual void ResetPackData();                       // slot 008  signature unknown

    // flat union member was: const ActorPackageData_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ActorPackageData* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1404a21e0
    static __declspec(noinline) void* CreateActorPackageDataFromType(int typeId /* src: GUESS (medium) */); // sub_1406e1210
};

static_assert(sizeof(ActorPackageData) == 0x8, "ActorPackageData layout");
