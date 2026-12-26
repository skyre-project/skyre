// name: Setting_fShockCoreColorR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5e0 is the setting "fShockCoreColorR")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab5e0[];

extern "C" void sub_1417798e0() {
    DestroySetting<GameSettings>(DAT_1420ab5e0);
}
