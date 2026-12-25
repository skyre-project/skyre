// JournalSettings -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/interface/menus/JournalSettings.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct FxDelegateArgs;  // classhdr: method type
struct JournalSettings {
    static SKD_METHOD void SendGameplayOptions(FxDelegateArgs* self); // sub_1409aa0f0
};
