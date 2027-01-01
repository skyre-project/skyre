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
    uint64_t centerX;                         // 20  std::uint64_t  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::Center.x (translation stored before the rotation and used as the box origin)
    uint32_t centerZ;                         // 28  std::uint32_t  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::Center.z (third value of the translation used as the box origin)
    unsigned char _pad_2C[0x4];
    uint8_t rotHandle[16];                    // 30  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::hkRot (16 byte rotation copied from the rigid body, between position and box matrix)
    uint8_t originalOrientation[36];          // 40  std::uint8_t [0x24]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::OriginalOrientation (box axis matrix built from the up vector in UpdateObstacleData)
    uint32_t boxMinX;                         // 64  std::uint32_t  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::BoxMin.x (bounds in the box frame, reset to the float limits and grown over the corners)
    uint32_t boxMinY;                         // 68  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::BoxMin.y (bounds in the box frame, reset to the float limits and grown over the corners)
    uint32_t boxMinZ;                         // 6C  std::uint32_t  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::BoxMin.z (bounds in the box frame, reset to the float limits and grown over the corners)
    uint32_t boxMaxX;                         // 70  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::BoxMax.x (bounds in the box frame, reset to the float limits and grown over the corners)
    uint32_t boxMaxY;                         // 74  std::uint32_t  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::BoxMax.y (bounds in the box frame, reset to the float limits and grown over the corners)
    uint32_t boxMaxZ;                         // 78  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::BoxMax.z (bounds in the box frame, reset to the float limits and grown over the corners)
    uint32_t aabbMinX;                        // 7C  std::uint32_t  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::aabbMin.x (world space bounds, reset to the float limits and grown over the corners)
    uint32_t aabbMinY;                        // 80  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::aabbMin.y (world space bounds, reset to the float limits and grown over the corners)
    uint32_t aabbMinZ;                        // 84  std::uint32_t  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::aabbMin.z (world space bounds, reset to the float limits and grown over the corners)
    uint32_t aabbMaxX;                        // 88  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::aabbMax.x (world space bounds, reset to the float limits and grown over the corners)
    uint32_t aabbMaxY;                        // 8C  std::uint32_t  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::aabbMax.y (world space bounds, reset to the float limits and grown over the corners)
    uint32_t aabbMaxZ;                        // 90  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: FO4_PDB (confidence: medium) BSNavmeshObstacleData::aabbMax.z (world space bounds, reset to the float limits and grown over the corners)
    uint32_t lastUpdateTime;                  // 94  std::uint32_t  // src: GUESS (confidence: medium) (set to the application timer value at the end of UpdateObstacleData)
    uint16_t unk98;                           // 98  std::uint16_t
    unsigned char _pad_9A[0x6];
    clib::BSTArray<void> unkA0;               // A0  BSTArray<void>
    void* sp3DNode;                           // B8  // src: FO4_PDB (confidence: high) BSNavmeshObstacleData::sp3DNode (counted pointer cleared right after the navmesh array in the constructor)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSNavmeshObstacleData* Construct();           // sub_1411f2630
    SKD_METHOD void** Destruct();                       // sub_1411f26f0
    SKD_METHOD BSNavmeshObstacleData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411f28b0
};

static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, _refCount) == 0x08, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk0C) == 0x0C, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, obstacleArray) == 0x10, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, rigidBody) == 0x18, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, centerX) == 0x20, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, centerZ) == 0x28, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, rotHandle) == 0x30, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, originalOrientation) == 0x40, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, boxMinX) == 0x64, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, boxMinY) == 0x68, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, boxMinZ) == 0x6C, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, boxMaxX) == 0x70, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, boxMaxY) == 0x74, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, boxMaxZ) == 0x78, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, aabbMinX) == 0x7C, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, aabbMinY) == 0x80, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, aabbMinZ) == 0x84, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, aabbMaxX) == 0x88, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, aabbMaxY) == 0x8C, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, aabbMaxZ) == 0x90, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, lastUpdateTime) == 0x94, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unk98) == 0x98, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, unkA0) == 0xA0, "BSNavmeshObstacleData layout");
static_assert(offsetof(BSNavmeshObstacleData, sp3DNode) == 0xB8, "BSNavmeshObstacleData layout");
