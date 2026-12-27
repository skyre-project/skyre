// PathingSpace -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingSpace.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingSpace at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingSpace=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingSpace.h"

struct PathingSpace;

struct PathingSpace_vtbl {
    /* 000 */ void* GetType;  // src: LE_MAP
    /* 001 */ void* IsEqual;  // src: LE_MAP
    /* 002 */ void* GetMaximumHeightAtPosition;  // src: LE_MAP
    /* 003 */ void* vf3;
};
static_assert(sizeof(PathingSpace_vtbl) == 0x20, "PathingSpace vtable");

struct TESWorldSpace;  // classhdr: method type
struct PathingSpace : public BSPathingSpace {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingSpace();                     // slot 000
    virtual void IsEqual() override;                    // slot 001  retail: sub_1404e3970
    virtual bool GetMaximumHeightAtPosition(NiPoint3* a2, float a3, float* a4) override; // slot 002  retail: sub_1404e3a10
    virtual void vf3() override;                        // slot 003  retail: sub_1404e3a80

    // flat union member was: const PathingSpace_vtbl* vtbl;                // classhdr: vtable access

    void* interiorCell;                       // 10  // src: FO4_PDB (confidence: high) PathingSpace::pInteriorCell (old: worldSpace)
    int32_t type;                             // 18  std::int32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int GetType();                  // sub_1404e3910
    SKD_METHOD bool GetMaximumHeightAtPosition(float* origin /* src: GUESS (low) */, float radius /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */); // sub_1404e3a10
    SKD_METHOD PathingSpace* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404e3a80
    SKD_METHOD PathingSpace* Construct_1404e3890(TESWorldSpace* worldSpace, void* object__p); // sub_1404e3890
    static SKD_METHOD unsigned int GetClassType();      // sub_1404e3940
    SKD_METHOD bool IsEqual_1404e3970(void* a2__p);     // sub_1404e3970
};

static_assert(sizeof(PathingSpace) == 0x20, "PathingSpace layout");
static_assert(offsetof(PathingSpace, _refCount) == 0x08, "PathingSpace layout");
static_assert(offsetof(PathingSpace, interiorCell) == 0x10, "PathingSpace layout");
static_assert(offsetof(PathingSpace, type) == 0x18, "PathingSpace layout");
