// GuardActorPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/GuardActorPackageData.cpp, src/game/misc/GuardActorPackageData_p2.cpp;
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

struct GuardActorPackageData;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct GuardActorPackageData_vtbl {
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
static_assert(sizeof(GuardActorPackageData_vtbl) == 0x48, "GuardActorPackageData vtable");

struct PackageTarget;
struct GuardActorPackageData : public ActorPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GuardActorPackageData();            // slot 000
    virtual void GetPackageType() override;             // slot 001  retail: sub_1407bc0e0
    virtual void SaveGame(BGSSaveFormBuffer* a2) override; // slot 005  retail: sub_1407bbbf0
    virtual void LoadGame(BGSLoadFormBuffer* a2) override; // slot 006  retail: sub_1407bbd60

    // flat union member was: const GuardActorPackageData_vtbl* vtbl;       // classhdr: vtable access

    int32_t state;                            // 08  // src: FO4_PDB +0x8 (old: unk08)
    uint32_t guardWarnedActorHandle;          // 0C  std::uint32_t  // src: FO4_PDB (confidence: medium) GuardActorPackageData::hGuardWarnedActor (old: refHandle)
    int32_t warningCount;                     // 10  // src: FO4_PDB +0x10 (old: unk10)
    float guardTimer;                         // 14  // src: FO4_PDB +0x14 (old: unk14)
    float warnOnlyRadius;                     // 18  // src: FO4_PDB +0x18 (old: unk18)
    float warnAndAttackRadius;                // 1C  // src: FO4_PDB +0x1C (old: unk1C)
    float attackImmediatelyRadius;            // 20  // src: FO4_PDB +0x20 (old: unk20)
    PackageTarget* suspiciousOf;              // 28  // src: FO4_PDB +0x28 (old: unk28)  // type src: FO4_PDB
    unsigned char unk30[0x8];                 // 30  src: SHAPE (as its methods read it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD GuardActorPackageData* Construct();           // sub_1407bbb50
    SKD_METHOD void** Destruct();                       // sub_1407bbb90
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1407bbbf0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1407bbd60
    SKD_METHOD void SetWarnedActor(unsigned* id /* src: GUESS (high) */);  // sub_1407bbf00
    SKD_METHOD void SetSuspiciousOf(PackageTarget* src /* src: GUESS (medium) */); // sub_1407bbf70
};

static_assert(sizeof(GuardActorPackageData) == 0x38, "GuardActorPackageData layout");  // size: what the code allocates
static_assert(offsetof(GuardActorPackageData, state) == 0x08, "GuardActorPackageData layout");
static_assert(offsetof(GuardActorPackageData, guardWarnedActorHandle) == 0x0C, "GuardActorPackageData layout");
static_assert(offsetof(GuardActorPackageData, warningCount) == 0x10, "GuardActorPackageData layout");
static_assert(offsetof(GuardActorPackageData, guardTimer) == 0x14, "GuardActorPackageData layout");
static_assert(offsetof(GuardActorPackageData, warnOnlyRadius) == 0x18, "GuardActorPackageData layout");
static_assert(offsetof(GuardActorPackageData, warnAndAttackRadius) == 0x1C, "GuardActorPackageData layout");
static_assert(offsetof(GuardActorPackageData, attackImmediatelyRadius) == 0x20, "GuardActorPackageData layout");
static_assert(offsetof(GuardActorPackageData, suspiciousOf) == 0x28, "GuardActorPackageData layout");
