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

    float unk08;                              // 08
    uint8_t unk0C;                            // 0C  std::uint8_t
    uint8_t unk0D;                            // 0D  std::uint8_t
    uint8_t unk0E;                            // 0E  std::uint8_t
    unsigned char _pad_F[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckSegmentAgainstNavMesh(char* src /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, NavmeshPathPoint* dst__p /* src: GUESS (medium) */, float* outDist /* src: GUESS (medium) */); // sub_14120aac0
    SKD_METHOD PathSmootherRayCastUsePreferredTris* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_14120dde0
};

static_assert(sizeof(PathSmootherRayCastUsePreferredTris) == 0x10, "PathSmootherRayCastUsePreferredTris layout");
static_assert(offsetof(PathSmootherRayCastUsePreferredTris, unk08) == 0x08, "PathSmootherRayCastUsePreferredTris layout");
static_assert(offsetof(PathSmootherRayCastUsePreferredTris, unk0C) == 0x0C, "PathSmootherRayCastUsePreferredTris layout");
static_assert(offsetof(PathSmootherRayCastUsePreferredTris, unk0D) == 0x0D, "PathSmootherRayCastUsePreferredTris layout");
static_assert(offsetof(PathSmootherRayCastUsePreferredTris, unk0E) == 0x0E, "PathSmootherRayCastUsePreferredTris layout");
