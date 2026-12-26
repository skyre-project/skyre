// name: Setting_fShieldBashMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e98 is the setting "fShieldBashMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5e98[];

extern "C" void sub_141769440() {
    DestroySetting<GameSettings>(DAT_1420a5e98);
}
