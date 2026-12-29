// CheckParameterReachedFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CheckParameterReachedFunctor.cpp;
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

struct CheckParameterReachedFunctor;

struct Struct_1411cc740;  // classhdr: method type
struct CheckParameterReachedFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* IsEndReached;  // src: LE_MAP
    /* 002 */ void* SaveGame;  // src: LE_MAP
    /* 003 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(CheckParameterReachedFunctor_vtbl) == 0x20, "CheckParameterReachedFunctor vtable");

struct PathingStreamLoadGame;  // classhdr: method type
struct CheckParameterReachedFunctor : public ICheckEndReachedFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CheckParameterReachedFunctor();     // slot 000
    virtual void IsEndReached() override;               // slot 001  retail: sub_1411cc740
    virtual void SaveGame() override;                   // slot 002  retail: sub_1411cc830
    virtual void LoadGame() override;                   // slot 003  retail: sub_1411cc850

    // flat union member was: const CheckParameterReachedFunctor_vtbl* vtbl; // classhdr: vtable access

    float parameter;                          // 08  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CheckParameterReachedFunctor* Construct();     // sub_1411cc6e0
    SKD_METHOD bool IsEndReached(Struct_1411cc740* ctx /* src: GUESS (low) */); // sub_1411cc740
    SKD_METHOD CheckParameterReachedFunctor* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1411d2b10
    SKD_METHOD uint64_t LoadGame_1411cc850(PathingStreamLoadGame* stream /* src: GUESS (high) */); // sub_1411cc850
};

static_assert(sizeof(CheckParameterReachedFunctor) == 0x10, "CheckParameterReachedFunctor layout");
static_assert(offsetof(CheckParameterReachedFunctor, parameter) == 0x08, "CheckParameterReachedFunctor layout");
