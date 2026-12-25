// PathingTaskData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingTaskData/PathingTaskData.cpp, src/shared/pathfinding/PathingTaskData/PathingTaskData_p2.cpp;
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

struct BSWin32TaskletData;
struct PathingTaskData;

struct Struct_1408dc9d0;  // classhdr: method type
struct Struct_1411f30e0;  // classhdr: method type
struct PathingTaskData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingTaskData* self, unsigned int flags);
    /* 001 */ bool (*OnStartup)(PathingTaskData* self);
    /* 002 */ void (*Process)(PathingTaskData* self);
    /* 003 */ void (*OnComplete)(PathingTaskData* self);
};
static_assert(sizeof(PathingTaskData_vtbl) == 0x20, "PathingTaskData vtable");

struct Struct_141207fd0;  // classhdr: method type
struct Struct_1411f6c20;  // classhdr: method type
struct PathingTaskData : public BSWin32TaskletData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingTaskData();                  // slot 000
    virtual void Process() override;                    // slot 002  retail: sub_1411f44d0

    // flat union member was: const PathingTaskData_vtbl* vtbl;             // classhdr: vtable access

    uint32_t _refCount;                       // 28  std::uint32_t  // src: COMMONLIB +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* pathingRequest;                     // 30  // src: GUESS (confidence: medium) (passed with the solution to BSPathing_BuildPath as the request; given to new cache entries)
    void* pathingSolution;                    // 38  // src: GUESS (confidence: high) (receives a newly constructed BSPathingSolution and is filled by BSPathing_BuildPath)
    void* unk40;                              // 40
    uint64_t rayCastLock;                     // 48  std::uint64_t  // src: FO4_PDB (confidence: high) PathingTaskData::RayCastLock (old: unk48)
    clib::BSTArray<void> rayCastRequests;     // 50  BSTArray<void>  // src: GUESS (confidence: medium) (entries with the queried locations, searched for a match and fed to the ray cast builder)
    clib::BSTArray<void> rayCastResults;      // 68  BSTArray<void>  // src: GUESS (confidence: medium) (state and found path per query, added in step with the request array; state read back)
    void* messageQueue;                       // 80  // src: GUESS (confidence: high) (the queue passed to BSActorPathingMessageQueue_Push to send the result)
    uint8_t hasPendingRayCasts;               // 88  std::uint8_t  // src: GUESS (confidence: medium) (set when a ray cast is queued; ComputeRayCasts runs while set and clears it at the end)
    uint8_t unk89;                            // 89  std::uint8_t
    unsigned char _pad_8A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_1411f3fc0();             // sub_1411f3fc0
    SKD_METHOD void* Construct_1411f4070(Struct_1408dc9d0* ref30Arg /* src: GUESS (high) */, Struct_1411f30e0* ref80Arg /* src: GUESS (high) */); // sub_1411f4070
    SKD_METHOD void Destruct();                         // sub_1411f41b0
    SKD_METHOD unsigned Process_1411f44d0();            // sub_1411f44d0
    SKD_METHOD PathingTaskData* DeletingDtor(char a2);       // sub_1411f7950
    SKD_METHOD volatile long* SetSources(void** src /* src: GUESS (medium) */, volatile long** dst /* src: GUESS (medium) */); // sub_1411f4410
    SKD_METHOD unsigned ReserveScrapArray();            // sub_1411f7aa0
    SKD_METHOD void ComputeRayCasts();                  // sub_1411f49c0
    SKD_METHOD unsigned GetRayCastPath(Struct_141207fd0* key0 /* src: GUESS (medium) */, Struct_141207fd0* key1 /* src: GUESS (medium) */, Struct_1411f6c20* forwardArg /* src: GUESS (low) */); // sub_1411f4b40
    SKD_METHOD unsigned GetRayCastPathToNavmesh(void* outFirst /* src: GUESS (low) */, Struct_141207fd0* srcRec /* src: GUESS (medium) */, Struct_1411f6c20* payload /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */); // sub_1411f4e90
    SKD_METHOD void** ProcessAndQueueTasklet();         // sub_1411f4940
};

static_assert(sizeof(PathingTaskData) == 0x90, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, yielding) == 0x08, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, pad09) == 0x09, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, groupData) == 0x10, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, runOnStartup) == 0x18, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, taskLock) == 0x1C, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, link) == 0x20, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, _refCount) == 0x28, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, pathingRequest) == 0x30, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, pathingSolution) == 0x38, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, unk40) == 0x40, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, rayCastLock) == 0x48, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, rayCastRequests) == 0x50, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, rayCastResults) == 0x68, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, messageQueue) == 0x80, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, hasPendingRayCasts) == 0x88, "PathingTaskData layout");
static_assert(offsetof(PathingTaskData, unk89) == 0x89, "PathingTaskData layout");
