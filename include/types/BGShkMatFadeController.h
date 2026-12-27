// BGShkMatFadeController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGShkMatFadeController.cpp;
// keep it in step with the class file.
// REAL BASES: BShkFloatController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BShkFloatController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BShkFloatController.h"

struct NiNode;
struct BGShkMatFadeController;

struct BGShkMatFadeController_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Init;  // src: LE_MAP
    /* 002 */ void* Sync;  // src: LE_MAP
    /* 003 */ void* FindTarget;  // src: FO4_PDB
};
static_assert(sizeof(BGShkMatFadeController_vtbl) == 0x20, "BGShkMatFadeController vtable");

struct BGShkMatFadeController : public BShkFloatController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGShkMatFadeController();           // slot 000
    virtual void Sync() override;                       // slot 002  retail: sub_1407db350

    // flat union member was: const BGShkMatFadeController_vtbl* vtbl;      // classhdr: vtable access

    float lastFade;                           // 18  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Sync(void** arOutput /* name src: FO4_PDB */);            // sub_1407db350
    __declspec(noinline) BGShkMatFadeController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept;       // sub_1407db3e0
};

static_assert(sizeof(BGShkMatFadeController) == 0x20, "BGShkMatFadeController layout");
static_assert(offsetof(BGShkMatFadeController, source) == 0x08, "BGShkMatFadeController layout");
static_assert(offsetof(BGShkMatFadeController, target) == 0x10, "BGShkMatFadeController layout");
static_assert(offsetof(BGShkMatFadeController, lastFade) == 0x18, "BGShkMatFadeController layout");
