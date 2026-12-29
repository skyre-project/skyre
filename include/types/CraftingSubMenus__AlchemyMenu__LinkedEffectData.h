// CraftingSubMenus__AlchemyMenu__LinkedEffectData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__AlchemyMenu__LinkedEffectData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CraftingSubMenus__AlchemyMenu__LinkedEffectData {
    SKD_METHOD void GetCreationEffects(void* a2__p, bool useMask /* src: GUESS (medium) */, bool hostileOnly /* src: GUESS (medium) */); // sub_140922b60
    SKD_METHOD bool GetHasKnownMatchedEffect(uint32_t index /* src: GUESS (medium) */); // sub_140922f90
};
