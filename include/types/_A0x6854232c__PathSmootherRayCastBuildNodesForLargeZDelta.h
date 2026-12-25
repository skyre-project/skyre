// ?A0x6854232c::PathSmootherRayCastBuildNodesForLargeZDelta -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IPathSmootherRayCast at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPathSmootherRayCast=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPathSmootherRayCast.h"

struct _A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta;

struct _A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CheckSegmentAgainstNavMesh;  // src: LE_MAP
};
static_assert(sizeof(_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta_vtbl) == 0x10, "_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta vtable");

struct _A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta : public IPathSmootherRayCast {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta(); // slot 000
    virtual void CheckSegmentAgainstNavMesh() override; // slot 001  retail: sub_1411c5760

    // flat union member was: const _A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta_vtbl* vtbl; // classhdr: vtable access

    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    uint8_t nodes[8];                         // 10  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 4 sites in 3 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (scrap array that GenerateLocationsAndTangents is given to add nodes to)
    uint64_t nodeData;                        // 18  std::uint64_t  // src: GUESS (confidence: medium) (data pointer of the nodes scrap array, deallocated if set)
    unsigned char _pad_20[0x8];
    uint32_t nodeCount;                       // 28  std::uint32_t  // src: GUESS (confidence: medium) (size of the nodes scrap array, zeroed when it is deallocated)
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta) == 0x30, "_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta layout");
static_assert(offsetof(_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta, unk08) == 0x08, "_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta layout");
static_assert(offsetof(_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta, nodes) == 0x10, "_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta layout");
static_assert(offsetof(_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta, nodeData) == 0x18, "_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta layout");
static_assert(offsetof(_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta, nodeCount) == 0x28, "_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta layout");
