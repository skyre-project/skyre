// CheckGoalReachedFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CheckGoalReachedFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: ICheckEndReachedFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ICheckEndReachedFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ICheckEndReachedFunctor.h"

struct CheckGoalReachedFunctor;

struct CheckGoalReachedFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* IsEndReached;  // src: LE_MAP
    /* 002 */ void* SaveGame;  // src: LE_MAP
    /* 003 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(CheckGoalReachedFunctor_vtbl) == 0x20, "CheckGoalReachedFunctor vtable");

struct PathingStreamLoadGame;  // classhdr: method type
struct CheckGoalReachedFunctor : public ICheckEndReachedFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CheckGoalReachedFunctor();          // slot 000
    virtual void IsEndReached() override;               // slot 001  retail: sub_1411cc8d0
    virtual void SaveGame() override;                   // slot 002  retail: sub_1411cc940
    virtual void LoadGame() override;                   // slot 003  retail: sub_1411cc960

    // flat union member was: const CheckGoalReachedFunctor_vtbl* vtbl;     // classhdr: vtable access

    float pointOnRadiusParameter;             // 08  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CheckGoalReachedFunctor* Construct();           // sub_1411cc870
    SKD_METHOD bool IsEndReached(void* probe /* src: GUESS (low) */);  // sub_1411cc8d0
    SKD_METHOD CheckGoalReachedFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411d2ad0
    SKD_METHOD int64_t LoadGame_1411cc960(PathingStreamLoadGame* stream /* src: GUESS (high) */); // sub_1411cc960
};

static_assert(sizeof(CheckGoalReachedFunctor) == 0x10, "CheckGoalReachedFunctor layout");
static_assert(offsetof(CheckGoalReachedFunctor, pointOnRadiusParameter) == 0x08, "CheckGoalReachedFunctor layout");
