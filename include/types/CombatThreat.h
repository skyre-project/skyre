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

    uint32_t sourceFormID;                    // 10  std::uint32_t  // src: GUESS (confidence: high) (form ID of the source reference, saved with SaveFormID)
    int32_t sourceHandle;                     // 14  std::int32_t  // src: GUESS (confidence: high) (handle of the source reference, resolved each update to refresh position and angle)
    uint32_t positionX;                       // 18  std::uint32_t  // src: GUESS (confidence: high) (first of three source coordinates, used as the shape origin and in distance checks)
    uint32_t positionY;                       // 1C  std::uint32_t  // src: GUESS (confidence: high) (second source coordinate, used with the x and z position in distance checks)
    uint32_t positionZ;                       // 20  std::uint32_t  // src: GUESS (confidence: high) (third source coordinate, used with the x and y position in distance checks)
    uint32_t angleX;                          // 24  std::uint32_t  // src: GUESS (confidence: high) (first of three angles copied from the source and used to build the cone rotation matrix)
    uint32_t angleY;                          // 28  std::uint32_t  // src: GUESS (confidence: high) (second of the three source angles passed to the rotation matrix)
    uint32_t angleZ;                          // 2C  std::uint32_t  // src: GUESS (confidence: high) (third of the three source angles passed to the rotation matrix)
    float radius;                             // 30  // src: GUESS (confidence: high) (radius of the shape CreateCollisionShape builds around the threat)
    uint8_t damage[4];                        // 34  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (given the summed weapon and spell damage, totalled over threats and divided by health)
    uint64_t coneLengthAndAngle;              // 38  std::uint64_t  // src: GUESS (confidence: medium) (two floats: length of the cone along the rotation, then its angle in radians)
    uint8_t expireTime[4];                    // 40  std::uint8_t [0x4]  // src: GUESS (confidence: high) (set to the AI timer plus a lifetime, the threat is dropped once the timer passes it)
    int32_t shooterHandle;                    // 44  std::int32_t  // src: GUESS (confidence: high) (copied from a projectile's shooter; that actor skips the threat in location checks)
    void* cachedNode;                         // 48  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (3D node last seen for a non-projectile source, the body is looked up again if it changes)
    void* cachedRigidBody;                    // 50  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (rigid body of the cached node, its linear velocity gives the threat velocity)
    float velocityX;                          // 58  // src: GUESS (confidence: high) (filled by GetLinearVelocity, scaled by a time to sweep the threat shape)
    float velocityY;                          // 5C  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (second velocity component, multiplied by the time scale when building the shape)
    uint32_t velocityZ;                       // 60  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (third velocity component, multiplied by the time scale when building the shape)
    uint32_t velocityUpdateTime;              // 64  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (starts at minimum float, velocity is refreshed when it is older than the cache time)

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
static_assert(offsetof(CombatThreat, sourceFormID) == 0x10, "CombatThreat layout");
static_assert(offsetof(CombatThreat, sourceHandle) == 0x14, "CombatThreat layout");
static_assert(offsetof(CombatThreat, positionX) == 0x18, "CombatThreat layout");
static_assert(offsetof(CombatThreat, positionY) == 0x1C, "CombatThreat layout");
static_assert(offsetof(CombatThreat, positionZ) == 0x20, "CombatThreat layout");
static_assert(offsetof(CombatThreat, angleX) == 0x24, "CombatThreat layout");
static_assert(offsetof(CombatThreat, angleY) == 0x28, "CombatThreat layout");
static_assert(offsetof(CombatThreat, angleZ) == 0x2C, "CombatThreat layout");
static_assert(offsetof(CombatThreat, radius) == 0x30, "CombatThreat layout");
static_assert(offsetof(CombatThreat, damage) == 0x34, "CombatThreat layout");
static_assert(offsetof(CombatThreat, coneLengthAndAngle) == 0x38, "CombatThreat layout");
static_assert(offsetof(CombatThreat, expireTime) == 0x40, "CombatThreat layout");
static_assert(offsetof(CombatThreat, shooterHandle) == 0x44, "CombatThreat layout");
static_assert(offsetof(CombatThreat, cachedNode) == 0x48, "CombatThreat layout");
static_assert(offsetof(CombatThreat, cachedRigidBody) == 0x50, "CombatThreat layout");
static_assert(offsetof(CombatThreat, velocityX) == 0x58, "CombatThreat layout");
static_assert(offsetof(CombatThreat, velocityY) == 0x5C, "CombatThreat layout");
static_assert(offsetof(CombatThreat, velocityZ) == 0x60, "CombatThreat layout");
static_assert(offsetof(CombatThreat, velocityUpdateTime) == 0x64, "CombatThreat layout");
