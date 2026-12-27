// DetectionCollector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/DetectionCollector.cpp;
// keep it in step with the class file.
// REAL BASES: DetectionListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at DetectionListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/DetectionListener.h"

struct DetectionCollector;

struct ActorKnowledge;  // classhdr: method type
struct DetectionCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DetectionCollector* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(DetectionCollector* self);
    /* 002 */ void* DetectionUpdated;  // src: LE_MAP
    /* 003 */ void* DetectionListenerAdded;  // src: FO4_PDB
    /* 004 */ void* DetectionListenerRemoved;  // src: FO4_PDB
    /* 005 */ void* DetectionFinished;  // src: LE_MAP
};
static_assert(sizeof(DetectionCollector_vtbl) == 0x30, "DetectionCollector vtable");

struct DetectionCollector : public DetectionListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DetectionCollector();               // slot 000
    virtual unsigned DetectionUpdated(ActorKnowledge* knowledge) override; // slot 002  retail: sub_1407c4e70
    virtual void DetectionListenerAdded(ActorKnowledge* a2) override; // slot 003  retail: sub_1407c4f30
    virtual void DetectionFinished();                   // slot 005  signature unknown

    // flat union member was: const DetectionCollector_vtbl* vtbl;          // classhdr: vtable access

    clib::BSTArray<void> knowledgeArray;      // 10  BSTArray<void>  // src: FO4_PDB +0x10 (old: unk10)
    uint32_t count;                           // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    uint32_t flags;                           // 2C  std::uint32_t  // src: FO4_PDB +0x2C (old: unk2C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 AddDetectionEntry(ActorKnowledge* apKnowledge /* name src: FO4_PDB */); // sub_1407c4e70
    SKD_METHOD long long DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407c4fe0
    SKD_METHOD void** Destruct();                       // sub_1407c4da0
    SKD_METHOD void* Construct_1407c4d10(int a2);       // sub_1407c4d10
    SKD_METHOD void Start();                            // sub_1407c4de0
};

static_assert(sizeof(DetectionCollector) == 0x30, "DetectionCollector layout");
static_assert(offsetof(DetectionCollector, _refCount) == 0x08, "DetectionCollector layout");
static_assert(offsetof(DetectionCollector, unk0C) == 0x0C, "DetectionCollector layout");
static_assert(offsetof(DetectionCollector, knowledgeArray) == 0x10, "DetectionCollector layout");
static_assert(offsetof(DetectionCollector, count) == 0x28, "DetectionCollector layout");
static_assert(offsetof(DetectionCollector, flags) == 0x2C, "DetectionCollector layout");
