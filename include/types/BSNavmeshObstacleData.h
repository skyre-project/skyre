// BSNavmeshObstacleData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshObstacleData.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct bhkRigidBody;
struct BSNavmeshObstacleData;

struct BSNavmeshObstacleData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNavmeshObstacleData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSNavmeshObstacleData* self);
};
static_assert(sizeof(BSNavmeshObstacleData_vtbl) == 0x10, "BSNavmeshObstacleData vtable");

struct BSNavmeshObstacleData : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshObstacleData();            // slot 000

    // flat union member was: const BSNavmeshObstacleData_vtbl* vtbl;       // classhdr: vtable access

    uint64_t obstacleArray;                   // 10  std::uint64_t  // src: GUESS (confidence: medium) (set to the reference's obstacle array object when obstacles are added for its 3D)
    bhkRigidBody* rigidBody;                  // 18  (run time: bhkRigidBody)  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint64_t positionX;                       // 20  std::uint64_t  // src: GUESS (confidence: high) (X translation of the rigid body's world transform)
    uint32_t positionZ;                       // 28  std::uint32_t  // src: GUESS (confidence: high) (Z translation of the rigid body's world transform)
    unsigned char _pad_2C[0x4];
    uint8_t lastRotation[16];                 // 30  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (body rotation quaternion copied on update, later compared with the body's current one)
    uint8_t boxRotation[36];                  // 40  std::uint8_t [0x24]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (3x3 frame built from the body's axes and up, used to place the box corners in the world)
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk6C;                           // 6C  std::uint32_t
    uint32_t unk70;                           // 70  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk74;                           // 74  std::uint32_t
    uint32_t unk78;                           // 78  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk7C;                           // 7C  std::uint32_t
    uint32_t unk80;                           // 80  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk84;                           // 84  std::uint32_t
    uint32_t unk88;                           // 88  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk8C;                           // 8C  std::uint32_t
    uint32_t unk90;                           // 90  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t lastUpdateTime;                  // 94  std::uint32_t  // src: GUESS (confidence: medium) (set to the application timer value at the end of UpdateObstacleData)
    uint16_t unk98;                           // 98  std::uint16_t
    unsigned char _pad_9A[0x6];
    clib::BSTArray<void> unkA0;               // A0  BSTArray<void>
    void* unkB8;                              // B8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNavmeshObstacleData* Construct();           // sub_1411f2630
    SKD_METHOD void** Destruct();                       // sub_1411f26f0
    SKD_METHOD BSNavmeshObstacleData* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_1411f28b0
};

static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, _refCount) == 0x08, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk0C) == 0x0C, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, obstacleArray) == 0x10, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, rigidBody) == 0x18, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, positionX) == 0x20, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, positionZ) == 0x28, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, lastRotation) == 0x30, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, boxRotation) == 0x40, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk64) == 0x64, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk68) == 0x68, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk6C) == 0x6C, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk70) == 0x70, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk74) == 0x74, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk78) == 0x78, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk7C) == 0x7C, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk80) == 0x80, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk84) == 0x84, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk88) == 0x88, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk8C) == 0x8C, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk90) == 0x90, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, lastUpdateTime) == 0x94, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk98) == 0x98, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unkA0) == 0xA0, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unkB8) == 0xB8, "BSNavmeshObstacleData layout");
