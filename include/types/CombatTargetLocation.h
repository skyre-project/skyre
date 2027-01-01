// CombatTargetLocation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatTargetLocation.cpp, src/game/ai/combat/CombatTargetLocation_p2.cpp;
// keep it in step with the class file.
// REAL BASES: CombatObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatObject.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatTargetLocation;

struct CombatTargetLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatTargetLocation* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatTargetLocation* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatTargetLocation* self);
    /* 003 */ void (*SaveGame)(CombatTargetLocation* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatTargetLocation* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatTargetLocation_vtbl) == 0x28, "CombatTargetLocation vtable");

struct CombatTargetLocation : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatTargetLocation();             // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140858da0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 003  sub_140858cc0
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_140858d30

    // flat union member was: const CombatTargetLocation_vtbl* vtbl;        // classhdr: vtable access

    int32_t ownerHandle;                      // 10  std::int32_t  // src: FO4_PDB +0x10 (old: unk10)
    int32_t targetID;                         // 14  std::int32_t  // src: FO4_PDB +0x14 (old: unk14)
    float angleAngle;                         // 18  // src: FO4_PDB (confidence: high) CombatTargetLocation::Angle.fAngle (compared with the direction angle in CheckAngle in both games)
    float angleWidth;                         // 1C  // src: FO4_PDB (confidence: high) CombatTargetLocation::Angle.fWidth (halved and compared with the angle difference in CheckAngle in both games)
    unsigned char _pad_20[0x8];
    uint8_t locationOffset[16];               // 28  std::uint8_t [0x10]  // src: FO4_PDB (confidence: medium) CombatTargetLocation::LocationOffset (old: unk28)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct() noexcept;                       // sub_140858a40
    SKD_METHOD long long Load(BGSLoadGameBuffer* buf /* src: GUESS (low) (passed as the stream to the load helpers) */); // sub_140858d30
    SKD_METHOD CombatTargetLocation* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14085d260
    SKD_METHOD bool CheckAngle(float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */);    // sub_140858be0
    __declspec(noinline) unsigned GetObjectType_1408611c0();      // sub_1408611c0
};

static_assert(sizeof(CombatTargetLocation) == 0x38, "CombatTargetLocation layout");
static_assert(offsetof(CombatTargetLocation, _refCount) == 0x08, "CombatTargetLocation layout");
static_assert(offsetof(CombatTargetLocation, unk0C) == 0x0C, "CombatTargetLocation layout");
static_assert(offsetof(CombatTargetLocation, ownerHandle) == 0x10, "CombatTargetLocation layout");
static_assert(offsetof(CombatTargetLocation, targetID) == 0x14, "CombatTargetLocation layout");
static_assert(offsetof(CombatTargetLocation, angleAngle) == 0x18, "CombatTargetLocation layout");
static_assert(offsetof(CombatTargetLocation, angleWidth) == 0x1C, "CombatTargetLocation layout");
static_assert(offsetof(CombatTargetLocation, locationOffset) == 0x28, "CombatTargetLocation layout");
