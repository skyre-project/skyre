// MenuLight -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/interface/menus/MenuLight.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSLight;
struct MenuLight {
    SKD_METHOD long long ClearLights();                 // sub_14098bf90
    SKD_METHOD __int64 DeleteChildren();                // sub_14098c240

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x28];
    BSLight* light;                          // 28  // src: FO4_PDB (confidence: medium) MenuLight::spLight (reference released in DeleteChildren of both games)  // type src: FO4_PDB
    MenuLight* next;                         // 30  // src: FO4_PDB (confidence: high) (MenuLight::pNext)  // type src: FO4_PDB
};
static_assert(offsetof(MenuLight, next) == 0x30, "MenuLight layout");
