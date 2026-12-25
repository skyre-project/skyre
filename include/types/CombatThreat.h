// CombatThreat -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatThreat/CombatThreat.cpp, src/game/ai/combat/CombatThreat/CombatThreat_p2.cpp;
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
struct CombatThreat;

struct Struct_140863620;  // classhdr: method type
struct CombatThreat_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatThreat* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatThreat* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatThreat* self);
    /* 003 */ void (*SaveGame)(CombatThreat* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatThreat* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatThreat_vtbl) == 0x28, "CombatThreat vtable");

struct Projectile;  // classhdr: method type
struct CombatThreat : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatThreat();                     // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140865220
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_1408638a0
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_1408639d0

    // flat union member was: const CombatThreat_vtbl* vtbl;                // classhdr: vtable access

    uint32_t unk10;                           // 10  std::uint32_t
    int32_t unk14;                            // 14  std::int32_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    float lock;                               // 30  // src: GUESS (confidence: high) +0x30 (old: unk30)
    uint8_t unk34[4];                         // 34  std::uint8_t [0x4]
    uint64_t unk38;                           // 38  std::uint64_t
    uint8_t unk40[4];                         // 40  std::uint8_t [0x4]
    int32_t unk44;                            // 44  std::int32_t
    void* unk48;                              // 48  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk50;                              // 50  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk58;                              // 58
    float unk5C;                              // 5C  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk60;                           // 60  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk64;                           // 64  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void InitFromReference(Struct_140863620* src, float paramA /* src: GUESS (low) */, float paramB /* src: GUESS (low) */, float timeOffset /* src: GUESS (medium) */); // sub_140863620
    SKD_METHOD long long Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1408638a0
    SKD_METHOD void Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408639d0
    SKD_METHOD CombatThreat* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140865230
    SKD_METHOD char CheckCollision(unsigned int* key /* src: GUESS (low) */, float threshold /* src: GUESS (low) */); // sub_140863860
    SKD_METHOD bool CreateCollisionShape(float scale, void* out__p); // sub_140863ac0
    SKD_METHOD char Update();                           // sub_140863730
    SKD_METHOD CombatThreat* Construct_140863560(void* src__p, float a, float b, float c); // sub_140863560
    SKD_METHOD void UpdateThreatDirection(Projectile* projectile /* src: GUESS (medium) */); // sub_140863f50
};

static_assert(sizeof(CombatThreat) == 0x68, "CombatThreat layout");
static_assert(offsetof(CombatThreat, _refCount) == 0x08, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk0C) == 0x0C, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk10) == 0x10, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk14) == 0x14, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk18) == 0x18, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk1C) == 0x1C, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk20) == 0x20, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk24) == 0x24, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk28) == 0x28, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk2C) == 0x2C, "CombatThreat layout");
static_assert(offsetof(CombatThreat, lock) == 0x30, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk34) == 0x34, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk38) == 0x38, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk40) == 0x40, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk44) == 0x44, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk48) == 0x48, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk50) == 0x50, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk58) == 0x58, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk5C) == 0x5C, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk60) == 0x60, "CombatThreat layout");
static_assert(offsetof(CombatThreat, unk64) == 0x64, "CombatThreat layout");
