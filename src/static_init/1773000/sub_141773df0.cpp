// name: Setting_fSmithingArmorMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab78 is the setting "fSmithingArmorMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420aab78[];

extern "C" void sub_141773df0() {
    DestroySetting<GameSettings>(DAT_1420aab78);
}
