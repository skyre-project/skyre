// name: Setting_sGamepadDisconnectedTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6f0 is the setting "sGamepadDisconnectedTitle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac6f0[];

extern "C" void sub_14177f7e0() {
    DestroySetting<GameSettings>(sGamepadDisconnectedTitle_Setting);
}
