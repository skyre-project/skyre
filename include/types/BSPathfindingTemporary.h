// BSPathfindingTemporary -- layout inferred: the class TEMPLATE BSPathfindingTemporary<...>, 6
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPathfindingTemporary/BSPathfindingTemporary.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPathfindingTemporary {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathfindingTemporary();           // slot 000 (no vtable struct)

    uint32_t refCount;                        // 08  std::uint32_t  // src: GUESS (confidence: high) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1404de6f0();               // sub_1404de6f0
    SKD_METHOD void Destruct_1404de720();               // sub_1404de720
    SKD_METHOD BSPathfindingTemporary* DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (medium) */); // sub_1404deed0
    SKD_METHOD BSPathfindingTemporary* DeletingDtor_PathingRequest(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1404def20
    SKD_METHOD BSPathfindingTemporary* DeletingDtor_PathingRequestClosePoint(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1404def70
    SKD_METHOD BSPathfindingTemporary* DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (medium) */); // sub_1404defd0
    SKD_METHOD BSPathfindingTemporary* DeletingDtor_PathingDoor(unsigned int flags /* src: GUESS (medium) */); // sub_1404e5c10
    SKD_METHOD BSPathfindingTemporary* DeletingDtor_PathingRequestCover(unsigned int flags /* src: GUESS (medium) */); // sub_14071d140
};

static_assert(sizeof(BSPathfindingTemporary) == 0x10, "BSPathfindingTemporary layout");
static_assert(offsetof(BSPathfindingTemporary, refCount) == 0x08, "BSPathfindingTemporary layout");
