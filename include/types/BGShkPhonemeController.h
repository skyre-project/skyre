// BGShkPhonemeController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGShkPhonemeController.cpp;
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

struct BGShkPhonemeController;

struct BGShkPhonemeController_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Init;  // src: LE_MAP
    /* 002 */ void* Sync;  // src: LE_MAP
    /* 003 */ void* FindTarget;  // src: FO4_PDB
};
static_assert(sizeof(BGShkPhonemeController_vtbl) == 0x20, "BGShkPhonemeController vtable");

struct BGShkPhonemeController : public BShkFloatController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGShkPhonemeController();           // slot 000
    virtual void Init() override;                       // slot 001  retail: sub_140422400
    virtual void Sync() override;                       // slot 002  retail: sub_140422280
    virtual bool FindTarget(char* a2, NiAVObject* a3) override; // slot 003  retail: sub_1404224a0

    // flat union member was: const BGShkPhonemeController_vtbl* vtbl;      // classhdr: vtable access

    clib::BSFixedString targetName;           // 18  BSFixedString  // src: FO4_PDB +0x18 (old: unk18)
    int8_t morphIndex;                        // 20  std::int8_t  // src: GUESS (confidence: high) (Index found from the phoneme name in Init, used by Sync to set that morph weight)
    int8_t findTargetAttemptsLeft;            // 21  std::int8_t  // src: GUESS (confidence: medium) (Starts at 6, lowered on each failed FindTarget, set to -1 once the node is found)
    uint8_t morphCategory;                    // 22  std::uint8_t  // src: GUESS (confidence: high) (Which of three name lookups matched; Sync picks that weight array with it)
    unsigned char _pad_23[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Sync(void** arOutput /* name src: FO4_PDB */);   // sub_140422280
    SKD_METHOD char Init(char* arCInfo /* name src: FO4_PDB */);           // sub_140422400
    SKD_METHOD char FindTarget(const char* apName /* name src: FO4_PDB */, volatile long* apRoot /* name src: FO4_PDB */); // sub_1404224a0
    SKD_METHOD BGShkPhonemeController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140422790
};

static_assert(sizeof(BGShkPhonemeController) == 0x28, "BGShkPhonemeController layout");
static_assert(offsetof(BGShkPhonemeController, source) == 0x08, "BGShkPhonemeController layout");
static_assert(offsetof(BGShkPhonemeController, target) == 0x10, "BGShkPhonemeController layout");
static_assert(offsetof(BGShkPhonemeController, targetName) == 0x18, "BGShkPhonemeController layout");
static_assert(offsetof(BGShkPhonemeController, morphIndex) == 0x20, "BGShkPhonemeController layout");
static_assert(offsetof(BGShkPhonemeController, findTargetAttemptsLeft) == 0x21, "BGShkPhonemeController layout");
static_assert(offsetof(BGShkPhonemeController, morphCategory) == 0x22, "BGShkPhonemeController layout");
