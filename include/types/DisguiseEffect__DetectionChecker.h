// DisguiseEffect::DetectionChecker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/magic/DisguiseEffect/DisguiseEffect__DetectionChecker.cpp;
// keep it in step with the class file.
// REAL BASES: DetectionCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at DetectionCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/DetectionCollector.h"

struct DisguiseEffect__DetectionChecker;

struct DisguiseEffect;  // classhdr: method type
struct DisguiseEffect__DetectionChecker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DisguiseEffect__DetectionChecker* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(DisguiseEffect__DetectionChecker* self);
    /* 002 */ void* DetectionUpdated;  // src: LE_MAP
    /* 003 */ void* DetectionListenerAdded;  // src: FO4_PDB
    /* 004 */ void* DetectionListenerRemoved;  // src: FO4_PDB
    /* 005 */ void* DetectionFinished;  // src: LE_MAP
};
static_assert(sizeof(DisguiseEffect__DetectionChecker_vtbl) == 0x30, "DisguiseEffect__DetectionChecker vtable");

struct DisguiseEffect__DetectionChecker : public DetectionCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DisguiseEffect__DetectionChecker(); // slot 000
    virtual void DetectionFinished() override;          // slot 005  retail: sub_1405c61e0

    // flat union member was: const DisguiseEffect__DetectionChecker_vtbl* vtbl; // classhdr: vtable access

    DisguiseEffect* disguiseEffect;           // 30  // src: FO4_PDB (confidence: high) DetectionChecker::pDisguiseEffect (set from the constructor argument and dispelled in DetectionFinished in both games)  // type src: FO4_PDB
    int32_t effectTarget;                     // 38  std::int32_t  // src: FO4_PDB +0x38 (old: refHandle)
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DisguiseEffect__DetectionChecker* DetectionChecker(DisguiseEffect* target /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1405c6150
    SKD_METHOD void UpdateDetectionState();             // sub_1405c61e0
    SKD_METHOD DisguiseEffect__DetectionChecker* Destruct_1405c6460(unsigned int flags /* src: GUESS (medium) */); // sub_1405c6460
};

static_assert(sizeof(DisguiseEffect__DetectionChecker) == 0x40, "DisguiseEffect__DetectionChecker layout");
static_assert(offsetof(DisguiseEffect__DetectionChecker, _refCount) == 0x08, "DisguiseEffect__DetectionChecker layout");
static_assert(offsetof(DisguiseEffect__DetectionChecker, unk0C) == 0x0C, "DisguiseEffect__DetectionChecker layout");
static_assert(offsetof(DisguiseEffect__DetectionChecker, knowledgeArray) == 0x10, "DisguiseEffect__DetectionChecker layout");
static_assert(offsetof(DisguiseEffect__DetectionChecker, count) == 0x28, "DisguiseEffect__DetectionChecker layout");
static_assert(offsetof(DisguiseEffect__DetectionChecker, flags) == 0x2C, "DisguiseEffect__DetectionChecker layout");
static_assert(offsetof(DisguiseEffect__DetectionChecker, disguiseEffect) == 0x30, "DisguiseEffect__DetectionChecker layout");
static_assert(offsetof(DisguiseEffect__DetectionChecker, effectTarget) == 0x38, "DisguiseEffect__DetectionChecker layout");
