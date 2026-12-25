// UIUtils -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/interface/menus/UIUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;
// a namespace in the original
struct Struct_1401bb0c0;  // classhdr: method type
struct BGSSoundDescriptorForm;  // classhdr: method type
struct UIUtils {
    static SKD_METHOD char ShowCraftingMenu(TESObjectREFR* self);                 // sub_140992200
    static SKD_METHOD void PlayMenuSound(Struct_1401bb0c0* arg /* src: GUESS (low) */); // sub_1409920a0
    static SKD_METHOD void PlayMenuSound_140992170(BGSSoundDescriptorForm* self /* src: GUESS (medium) */); // sub_140992170
    static SKD_METHOD bool GetButtonFromUserEvent(void* ref__p, char* const* args /* src: GUESS (low) */); // sub_140992020
};
