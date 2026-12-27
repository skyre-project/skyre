// CraftingSubMenus::AlchemyMenu::ModEffectivenessFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor;

struct CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor_vtbl) == 0x10, "CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor vtable");

struct CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor(); // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int ApplyEffectScaling(void** effect /* src: GUESS (medium) */); // sub_14091cf10
    SKD_METHOD CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor* Destruct_14091d9a0(char deleteFlags /* src: GUESS (medium) */); // sub_14091d9a0
};

static_assert(sizeof(CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor) == 0x8, "CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor layout");
