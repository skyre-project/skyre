// name: NavMeshSearchContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404eff30
// NavMeshSearchContext -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct NavMeshSearchNode;

struct NavMeshSearchContext {
    void* unk00;                              // 00
    unsigned char _pad_8[0x68];
    float frontierBucketRange;                // 70  // src: GUESS (confidence: medium) (sort keys are scaled by 19 over this value to pick one of 20 frontier buckets)
    unsigned char _pad_74[0x4];
    void* frontierBuckets;                    // 78  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (20 list heads scanned for the next node to pop, indexed by scaled sort key)
    unsigned char _pad_80[0x98];
    NavMeshSearchNode* currentNode;           // 118  // src: GUESS (confidence: medium) +0x118 (old: unk118)
    NavMeshSearchNode* frontierNode;          // 120  // src: GUESS (confidence: medium) +0x120 (old: unk120)
    void* startNode;                          // 128  // src: GUESS (confidence: medium) (set to the first node added for the start triangle if still empty)
    unsigned char _pad_130[0x20];
    uint32_t connectionCount;                 // 150  std::uint32_t  // src: GUESS (confidence: medium) (size of the array GetNodeConnections fills, bounds the loop over it)
    unsigned char _pad_154[0x4];
    uint8_t isTaskletThread;                  // 158  std::uint8_t  // src: GUESS (confidence: high) (stores the IsTaskletThread result; search loops sleep periodically when set)
    unsigned char _pad_159[0x7];
    uint8_t startNavMesh[8];                  // 160  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (receives the mesh of the start reference in BuildNodePath)
    uint16_t startTriangle;                   // 168  std::uint16_t  // src: GUESS (confidence: medium) (receives the triangle index of the start reference)
    unsigned char _pad_16A[0x6];
    float startPositionX;                     // 170  // src: GUESS (confidence: medium) (x of the start triangle's vertex average)
    float startPositionY;                     // 174  // src: GUESS (confidence: medium) (y of the start triangle's vertex average)
    float startPositionZ;                     // 178  // src: GUESS (confidence: medium) (z of the start triangle's vertex average)
    unsigned char _pad_17C[0x4];
    int64_t unk180;                           // 180  std::int64_t
    uint16_t firstGoalTriangle;               // 188  std::uint16_t  // src: GUESS (confidence: medium) (triangle index of the first goal that resolves to a navmesh)
    unsigned char _pad_18A[0x6];
    float firstGoalPositionX;                 // 190  // src: GUESS (confidence: medium) (x of the first resolved goal triangle's vertex average)
    float firstGoalPositionY;                 // 194  // src: GUESS (confidence: medium) (y of the first resolved goal triangle's vertex average)
    float firstGoalPositionZ;                 // 198  // src: GUESS (confidence: medium) (z of the first resolved goal triangle's vertex average)
    unsigned char _pad_19C[0x4];
    int64_t userData;                         // 1A0  std::int64_t  // src: GUESS (confidence: medium) (holds the userData argument during the search, zeroed afterwards)
    unsigned char _pad_1A8[0x8];
    uint8_t goalKeys[32];                     // 1B0  std::uint8_t [0x20]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (array filled with one mesh and triangle key per goal, -1 if unresolved)
    uint32_t reachedGoalIndex;                // 1D0  std::uint32_t  // src: GUESS (confidence: medium) (IsGoalNode stores the index of the matched goal, returned by BuildNodePath)
    unsigned char _pad_1D4[0x4];
};

static_assert(sizeof(NavMeshSearchContext) == 0x1D8, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk00) == 0x00, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, frontierBucketRange) == 0x70, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, frontierBuckets) == 0x78, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, currentNode) == 0x118, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, frontierNode) == 0x120, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, startNode) == 0x128, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, connectionCount) == 0x150, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, isTaskletThread) == 0x158, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, startNavMesh) == 0x160, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, startTriangle) == 0x168, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, startPositionX) == 0x170, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, startPositionY) == 0x174, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, startPositionZ) == 0x178, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk180) == 0x180, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, firstGoalTriangle) == 0x188, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, firstGoalPositionX) == 0x190, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, firstGoalPositionY) == 0x194, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, firstGoalPositionZ) == 0x198, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, userData) == 0x1A0, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, goalKeys) == 0x1B0, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, reachedGoalIndex) == 0x1D0, "NavMeshSearchContext layout");
