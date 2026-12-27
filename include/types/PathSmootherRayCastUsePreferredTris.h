// PathSmootherRayCastUsePreferredTris -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PathSmootherRayCastUsePreferredTris.cpp;
// keep it in step with the class file.
// REAL BASES: IPathSmootherRayCast at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPathSmootherRayCast=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPathSmootherRayCast.h"

struct PathSmootherRayCastUsePreferredTris;

struct NavmeshPathPoint;  // classhdr: method type
struct PathSmootherRayCastUsePreferredTris_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CheckSegmentAgainstNavMesh;  // src: LE_MAP
};
static_assert(sizeof(PathSmootherRayCastUsePreferredTris_vtbl) == 0x10, "PathSmootherRayCastUsePreferredTris vtable");

struct PathSmootherRayCastUsePreferredTris : public IPathSmootherRayCast {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathSmootherRayCastUsePreferredTris(); // slot 000
    virtual void CheckSegmentAgainstNavMesh() override; // slot 001  retail: sub_14120aac0

    // flat union member was: const PathSmootherRayCastUsePreferredTris_vtbl* vtbl; // classhdr: vtable access

    float paramsPreferredCostMultiplier;      // 08  // src: FO4_PDB (confidence: high) PathSmootherRayCastUsePreferredTris::Params.fPreferredCostMultiplier (cost multiplier passed on by the same segment test)
    uint8_t isLargeActor;                     // 0C  std::uint8_t  // src: GUESS (confidence: medium) (copied by the constructor from a record flag set by the large actor radius test)
    uint8_t canSwim;                          // 0D  std::uint8_t  // src: GUESS (confidence: medium) (copied from actor flag bit 5, which allows water triangles)
    uint8_t canWalk;                          // 0E  std::uint8_t  // src: GUESS (confidence: medium) (copied from actor flag bit 4, which allows non-water triangles)
    unsigned char _pad_F[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckSegmentAgainstNavMesh(char* src /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, NavmeshPathPoint* dst__p /* src: GUESS (medium) */, float* outDist /* src: GUESS (medium) */); // sub_14120aac0
    SKD_METHOD PathSmootherRayCastUsePreferredTris* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14120dde0
};

static_assert(sizeof(PathSmootherRayCastUsePreferredTris) == 0x10, "PathSmootherRayCastUsePreferredTris layout");
static_assert(offsetof(PathSmootherRayCastUsePreferredTris, paramsPreferredCostMultiplier) == 0x08, "PathSmootherRayCastUsePreferredTris layout");
static_assert(offsetof(PathSmootherRayCastUsePreferredTris, isLargeActor) == 0x0C, "PathSmootherRayCastUsePreferredTris layout");
static_assert(offsetof(PathSmootherRayCastUsePreferredTris, canSwim) == 0x0D, "PathSmootherRayCastUsePreferredTris layout");
static_assert(offsetof(PathSmootherRayCastUsePreferredTris, canWalk) == 0x0E, "PathSmootherRayCastUsePreferredTris layout");
