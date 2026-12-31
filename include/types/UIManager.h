// UIManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/interface/menus/UIManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UIManager {
    SKD_METHOD long long Construct_141169070();         // sub_141169070
    static __declspec(noinline) long long Refresh();    // sub_1415f02b0

    // the first method is the constructor of UI (types/UI.h); Refresh belongs to the UI_Manager of the creations menu
    unsigned char _pad_0[0x1C8];
};
static_assert(sizeof(UIManager) == 0x1C8, "UIManager layout");
