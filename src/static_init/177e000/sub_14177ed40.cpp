// name: Setting_sEnableHelp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5e0 is the setting "sEnableHelp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae5e0[];

extern "C" void sub_14177ed40() {
    DestroySetting<GameSettings>(sEnableHelp_Setting);
}
