// CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicItemTraversalFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItemTraversalFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItemTraversalFunctor.h"

struct Effect;
struct EnchantmentItem;
struct TESForm;
struct CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor;

struct CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor* self, unsigned int flags);
    /* 001 */ void* operator_;
};
static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor_vtbl) == 0x10, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor vtable");

struct CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor(); // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_14091c9f0

    // flat union member was: const CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<clib::Effect> createdEffects; // 10  BSTArray<Effect>
    Effect* costliestEffect;                  // 28
    void* enchantmentParams;                  // 30  EnchantmentEntry*
    EnchantmentItem* createdEnchantment;      // 38
    unsigned char formType[0x8];                      // 40  FormType
    TESForm* baseObject;                      // 48
    float soulGemRatio;                       // 50
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** UIMenu();                         // sub_14091c470
    SKD_METHOD int Visit(Effect* effect /* src: GUESS (medium) */); // sub_14091c9f0
    SKD_METHOD CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor* Destruct_14091d490(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14091d490
};

static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor) == 0x58, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor, index) == 0x08, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor, pad0C) == 0x0C, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor, createdEffects) == 0x10, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor, costliestEffect) == 0x28, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor, enchantmentParams) == 0x30, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor, createdEnchantment) == 0x38, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor, formType) == 0x40, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor, baseObject) == 0x48, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor, soulGemRatio) == 0x50, "CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor layout");
