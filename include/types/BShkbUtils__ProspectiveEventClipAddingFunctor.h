// BShkbUtils::ProspectiveEventClipAddingFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BShkbUtils/BShkbUtils__ProspectiveEventClipAddingFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: _A0x3d37f7d5__ClipAddingFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at _A0x3d37f7d5__ClipAddingFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_A0x3d37f7d5__ClipAddingFunctor.h"

struct BShkbUtils__ProspectiveEventClipAddingFunctor;

struct hkbClipGenerator;  // classhdr: method type
struct BShkbUtils__ProspectiveEventClipAddingFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
    /* 002 */ void* operator___2;  // src: LE_MAP
    /* 003 */ void* operator___3;  // src: LE_MAP
    /* 004 */ void* operator___4;  // src: LE_MAP
    /* 005 */ void* operator___5;  // src: LE_MAP
    /* 006 */ void* operator___6;  // src: LE_MAP
};
static_assert(sizeof(BShkbUtils__ProspectiveEventClipAddingFunctor_vtbl) == 0x38, "BShkbUtils__ProspectiveEventClipAddingFunctor vtable");

struct BShkbUtils__ProspectiveEventClipAddingFunctor : public _A0x3d37f7d5__ClipAddingFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkbUtils__ProspectiveEventClipAddingFunctor(); // slot 000
    virtual void operator___5() override;               // slot 005  retail: sub_140be3d20
    virtual void operator___6() override;               // slot 006  retail: sub_140be3ac0

    // flat union member was: const BShkbUtils__ProspectiveEventClipAddingFunctor_vtbl* vtbl; // classhdr: vtable access

    void* targetPath;                         // 10  // src: GUESS (confidence: medium) (list of state ids, one collected per depth of the graph visit)
    uint32_t currentDepth;                    // 18  std::uint32_t  // src: GUESS (confidence: high) (incremented on descent, indexes the target list and is checked against its size)
    uint8_t hasReachedTargetDepth;            // 1C  std::uint8_t  // src: GUESS (confidence: medium) (set when the visit depth reaches the target count, stops descending)
    unsigned char _pad_1D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int VisitNodeTargets(char* cursor /* src: GUESS (low) */, char* query /* src: GUESS (low) */, char* node /* src: GUESS (low) */, char* leafSink /* src: GUESS (low) */); // sub_140be3ac0
    SKD_METHOD char AppendClipRecord(void* unusedArg /* src: GUESS (low) */, float timeOffset /* src: GUESS (low) */, hkbClipGenerator* clip /* src: GUESS (medium) */, float* params /* src: GUESS (medium) */); // sub_140be3d20
    SKD_METHOD BShkbUtils__ProspectiveEventClipAddingFunctor* Destruct_140be4090(char flags /* src: GUESS (medium) */); // sub_140be4090
};

static_assert(sizeof(BShkbUtils__ProspectiveEventClipAddingFunctor) == 0x20, "BShkbUtils__ProspectiveEventClipAddingFunctor layout");
static_assert(offsetof(BShkbUtils__ProspectiveEventClipAddingFunctor, clips) == 0x08, "BShkbUtils__ProspectiveEventClipAddingFunctor layout");
static_assert(offsetof(BShkbUtils__ProspectiveEventClipAddingFunctor, targetPath) == 0x10, "BShkbUtils__ProspectiveEventClipAddingFunctor layout");
static_assert(offsetof(BShkbUtils__ProspectiveEventClipAddingFunctor, currentDepth) == 0x18, "BShkbUtils__ProspectiveEventClipAddingFunctor layout");
static_assert(offsetof(BShkbUtils__ProspectiveEventClipAddingFunctor, hasReachedTargetDepth) == 0x1C, "BShkbUtils__ProspectiveEventClipAddingFunctor layout");
