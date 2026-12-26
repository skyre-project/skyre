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

    uint32_t threatID;                        // 10  std::uint32_t  // src: FO4_PDB (confidence: high) CombatThreat::iThreatID (first value read in LoadGame and written first in SaveGame in both games)
    int32_t threatRefHandle;                  // 14  std::int32_t  // src: FO4_PDB (confidence: high) CombatThreat::hThreatRef (second value in LoadGame in both games, a reference handle)
    clib::NiPoint3 threatLocation;            // 18  // src: FO4_PDB (confidence: high) CombatThreat::ThreatLocation (first 12-byte block in save and load)
    clib::NiPoint3 threatAngle;               // 24  // src: FO4_PDB (confidence: high) CombatThreat::ThreatAngle (second 12-byte block in save and load)
    float radius;                             // 30  // src: FO4_PDB (confidence: high) CombatThreat::fRadius (loaded right after the reference handle in both games)
    uint8_t damage[4];                        // 34  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) CombatThreat::fDamage (read after the timestamps and before the location in LoadGame of both games)
    float coneLength;                         // 38  // src: GUESS (confidence: medium) (length of the cone along the rotation; saved and loaded as one float)
    float coneAngle;                          // 3C  // src: GUESS (confidence: medium) (angle of the cone, set in radians; saved and loaded as one float)
    uint8_t endTimeStamp[4];                  // 40  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) CombatThreat::fEndTimeStamp (timestamp in the same load slot; threat is dropped once the timer passes it)
    int32_t ownerHandle;                      // 44  std::int32_t  // src: FO4_PDB (confidence: high) CombatThreat::hOwner (handle loaded after the velocity vector in both games; holds the shooter)
    void* cachedNode;                         // 48  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (3D node last seen for a non-projectile source, the body is looked up again if it changes)
    void* cachedRigidBody;                    // 50  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (rigid body of the cached node, its linear velocity gives the threat velocity)
    clib::NiPoint3 cachedLinearVelocity;      // 58  // src: FO4_PDB (confidence: high) CombatThreat::CachedLinearVelocity (12-byte block loaded before the owner)
    uint32_t cachedLinearVelocityTimer;       // 64  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: FO4_PDB (confidence: medium) CombatThreat::CachedLinearVelocityTimer (velocity cache time, set to minimum float in the constructor like the timer)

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
static_assert(offsetof(CombatThreat, threatID) == 0x10, "CombatThreat layout");
static_assert(offsetof(CombatThreat, threatRefHandle) == 0x14, "CombatThreat layout");
static_assert(offsetof(CombatThreat, threatLocation) == 0x18, "CombatThreat layout");
static_assert(offsetof(CombatThreat, threatAngle) == 0x24, "CombatThreat layout");
static_assert(offsetof(CombatThreat, radius) == 0x30, "CombatThreat layout");
static_assert(offsetof(CombatThreat, damage) == 0x34, "CombatThreat layout");
static_assert(offsetof(CombatThreat, coneLength) == 0x38, "CombatThreat layout");
static_assert(offsetof(CombatThreat, endTimeStamp) == 0x40, "CombatThreat layout");
static_assert(offsetof(CombatThreat, ownerHandle) == 0x44, "CombatThreat layout");
static_assert(offsetof(CombatThreat, cachedNode) == 0x48, "CombatThreat layout");
static_assert(offsetof(CombatThreat, cachedRigidBody) == 0x50, "CombatThreat layout");
static_assert(offsetof(CombatThreat, cachedLinearVelocity) == 0x58, "CombatThreat layout");
static_assert(offsetof(CombatThreat, cachedLinearVelocityTimer) == 0x64, "CombatThreat layout");
