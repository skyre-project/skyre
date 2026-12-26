// TrapTargetEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TrapTargetEntry.cpp;
// keep it in step with the class file.
// REAL BASES: TargetEntry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TargetEntry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TargetEntry.h"

struct TrapTargetEntry;

struct TrapTargetEntry_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Run;  // src: LE_MAP
    /* 002 */ void* DataSetupFinished;  // src: LE_MAP
};
static_assert(sizeof(TrapTargetEntry_vtbl) == 0x18, "TrapTargetEntry vtable");

struct TrapTargetEntry : public TargetEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TrapTargetEntry();                  // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_140405eb0
    virtual void DataSetupFinished() override;          // slot 002  retail: sub_1404060e0

    // flat union member was: const TrapTargetEntry_vtbl* vtbl;             // classhdr: vtable access

    int64_t lastHitEventTime;                 // 60  std::int64_t  // src: GUESS (confidence: high) (timer value stored on sending the hit event; delay fTrapHitEventDelayMS is measured from it)
    unsigned char _pad_68[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TrapTargetEntry* DeletingDtor(unsigned char flags);       // sub_1403f7990
    SKD_METHOD char Run(char* other /* src: GUESS (low) */, char* outFailed /* src: GUESS (low) */);    // sub_140405eb0
    SKD_METHOD void DataSetupFinished(char* apZone /* name src: FO4_PDB */, char abIsNewlyAdded /* name src: FO4_PDB */); // sub_1404060e0
};

static_assert(sizeof(TrapTargetEntry) == 0x70, "TrapTargetEntry layout");
static_assert(offsetof(TrapTargetEntry, isHitProcessed) == 0x08, "TrapTargetEntry layout");
static_assert(offsetof(TrapTargetEntry, targetHandle) == 0x20, "TrapTargetEntry layout");
static_assert(offsetof(TrapTargetEntry, hitPosition) == 0x30, "TrapTargetEntry layout");
static_assert(offsetof(TrapTargetEntry, hitVelocity) == 0x40, "TrapTargetEntry layout");
static_assert(offsetof(TrapTargetEntry, materialAtHit) == 0x50, "TrapTargetEntry layout");
static_assert(offsetof(TrapTargetEntry, lastHitEventTime) == 0x60, "TrapTargetEntry layout");
