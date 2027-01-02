// ObstacleTaskData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ObstacleTaskData/ObstacleTaskData.cpp, src/game/misc/ObstacleTaskData/ObstacleTaskData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSWin32TaskletData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSWin32TaskletData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSWin32TaskletData.h"

struct BSNavmesh;
struct BSWin32TaskletData;
struct ObstacleTaskData;

struct Struct_1404cdfb0;  // classhdr: method type
struct ObstacleTaskData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ObstacleTaskData* self, unsigned int flags);
    /* 001 */ bool (*OnStartup)(ObstacleTaskData* self);
    /* 002 */ void (*Process)(ObstacleTaskData* self);
    /* 003 */ void (*OnComplete)(ObstacleTaskData* self);
};
static_assert(sizeof(ObstacleTaskData_vtbl) == 0x20, "ObstacleTaskData vtable");

struct ObstacleTaskData : public BSWin32TaskletData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ObstacleTaskData();                 // slot 000
    virtual void Process() override;                    // slot 002  retail: sub_1404d5d20

    // flat union member was: const ObstacleTaskData_vtbl* vtbl;            // classhdr: vtable access

    void* info;                               // 28  // src: FO4_PDB (confidence: high) ObstacleTaskData::pInfo (old: unk28)
    BSNavmesh* srcMesh;                       // 30  // src: FO4_PDB (confidence: medium) ObstacleTaskData::spSrcMesh (old: unk30)  // type src: FO4_PDB
    BSNavmesh* newNavMesh;                    // 38  // src: FO4_PDB (confidence: medium) ObstacleTaskData::spNewNavMesh (old: unk38)  // type src: FO4_PDB
    clib::BSTArray<void> operations;          // 40  BSTArray<void>  // src: FO4_PDB (confidence: high) ObstacleTaskData::Operations (array filled by AddOperation and run by Process in both games)
    clib::BSTArray<void> portalSwaps;         // 58  BSTArray<void>  // src: GUESS (confidence: medium) (TaskPortalSwap output of BSNavmesh AddObstacle and RemoveObstacle)
    void* obstacles;                          // 70  // src: GUESS (confidence: low) (records with navmesh info, matched into the obstacle table)
    unsigned char _pad_78[0x8];
    uint32_t obstacleCount;                   // 80  std::uint32_t  // src: GUESS (confidence: low) (loop limit over those records)
    unsigned char _pad_84[0x4];
    uint8_t unk88;                            // 88  std::uint8_t
    unsigned char _pad_89[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(uint64_t value /* src: GUESS (low) */);           // sub_1404d5510
    SKD_METHOD void Destruct_1404d55d0();               // sub_1404d55d0
    SKD_METHOD char AddOperation(Struct_1404cdfb0* key /* src: GUESS (high) */, int kind /* src: GUESS (high) */);     // sub_1404d5680
    SKD_METHOD unsigned int Process_1404d5d20();        // sub_1404d5d20
    SKD_METHOD ObstacleTaskData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404d6860
    SKD_METHOD char ReplaceNavMesh();                   // sub_1404d6110
    SKD_METHOD char CopyRefFromUnk30(void** dstRef /* src: GUESS (medium) */); // sub_1404d62d0
    SKD_METHOD char AssignRefCountedPtr(void** dst /* src: GUESS (medium) */); // sub_1404d6320
    SKD_METHOD long long PrintDebugText(unsigned int channel /* src: GUESS (low) */, void* printer /* src: GUESS (medium) */); // sub_1404d6370
    __declspec(noinline) long long Destruct_1404d6730();          // sub_1404d6730
    SKD_METHOD void ReleaseMembers() noexcept;     // sub_1404d67d0
    static SKD_METHOD int SortOperationsFunction(void* lhs__p, void* rhs__p); // sub_1404d5a30
};

static_assert(sizeof(ObstacleTaskData) == 0x90, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, yielding) == 0x08, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, pad09) == 0x09, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, groupData) == 0x10, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, runOnStartup) == 0x18, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, taskLock) == 0x1C, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, link) == 0x20, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, info) == 0x28, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, srcMesh) == 0x30, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, newNavMesh) == 0x38, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, operations) == 0x40, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, portalSwaps) == 0x58, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, obstacles) == 0x70, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, obstacleCount) == 0x80, "ObstacleTaskData layout");
static_assert(offsetof(ObstacleTaskData, unk88) == 0x88, "ObstacleTaskData layout");
