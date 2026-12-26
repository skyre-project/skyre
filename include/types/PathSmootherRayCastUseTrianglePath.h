// PathSmootherRayCastUseTrianglePath -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PathSmootherRayCastUseTrianglePath.cpp, src/game/misc/PathSmootherRayCastUseTrianglePath_p2.cpp;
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

struct PathSmootherRayCastUseTrianglePath;

struct Struct_14120ac40;  // classhdr: method type
struct Opaque_14120ae00_queryAux;  // classhdr: method type
struct PathSmootherRayCastUseTrianglePath_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CheckSegmentAgainstNavMesh;  // src: LE_MAP
};
static_assert(sizeof(PathSmootherRayCastUseTrianglePath_vtbl) == 0x10, "PathSmootherRayCastUseTrianglePath vtable");

struct PathSmootherRayCastUseTrianglePath : public IPathSmootherRayCast {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathSmootherRayCastUseTrianglePath(); // slot 000
    virtual void CheckSegmentAgainstNavMesh() override; // slot 001  retail: sub_14120ae00

    // flat union member was: const PathSmootherRayCastUseTrianglePath_vtbl* vtbl; // classhdr: vtable access

    void* trianglePath;                       // 08  // src: GUESS (confidence: high) (Constructor stores the BSFastNavmeshTriLocation array and hashes its entries)
    clib::BSTScatterTable triangleIndexMap;   // 10  BSTScatterTable  // src: GUESS (confidence: medium) (Hash map from each path triangle key to its index, filled by the constructor)
    float unk40;                              // 40
    uint8_t isLarge;                          // 44  std::uint8_t  // src: GUESS (confidence: medium) (ray test bars it from triangles flagged 0x10, the no-large-creatures flag)
    uint8_t canSwim;                          // 45  std::uint8_t  // src: GUESS (confidence: medium) (ray test enters water triangles only when this is set)
    uint8_t canWalk;                          // 46  std::uint8_t  // src: GUESS (confidence: medium) (ray test enters non-water triangles only when this is set)
    unsigned char _pad_47[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathSmootherRayCastUseTrianglePath* Construct(Struct_14120ac40* source /* src: GUESS (high) */, unsigned long long* seed /* src: GUESS (medium) */);           // sub_14120ac40
    SKD_METHOD unsigned int CheckSegmentAgainstNavMesh(float* query /* src: GUESS (medium) */, Opaque_14120ae00_queryAux* queryAux /* src: GUESS (low) */, char* segment__p /* src: GUESS (medium) */, float* outDistance /* src: GUESS (high) */); // sub_14120ae00
    SKD_METHOD PathSmootherRayCastUseTrianglePath* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14120de10
    SKD_METHOD void* Destruct();                        // sub_14120adc0
};

static_assert(sizeof(PathSmootherRayCastUseTrianglePath) == 0x48, "PathSmootherRayCastUseTrianglePath layout");
static_assert(offsetof(PathSmootherRayCastUseTrianglePath, trianglePath) == 0x08, "PathSmootherRayCastUseTrianglePath layout");
static_assert(offsetof(PathSmootherRayCastUseTrianglePath, triangleIndexMap) == 0x10, "PathSmootherRayCastUseTrianglePath layout");
static_assert(offsetof(PathSmootherRayCastUseTrianglePath, unk40) == 0x40, "PathSmootherRayCastUseTrianglePath layout");
static_assert(offsetof(PathSmootherRayCastUseTrianglePath, isLarge) == 0x44, "PathSmootherRayCastUseTrianglePath layout");
static_assert(offsetof(PathSmootherRayCastUseTrianglePath, canSwim) == 0x45, "PathSmootherRayCastUseTrianglePath layout");
static_assert(offsetof(PathSmootherRayCastUseTrianglePath, canWalk) == 0x46, "PathSmootherRayCastUseTrianglePath layout");
