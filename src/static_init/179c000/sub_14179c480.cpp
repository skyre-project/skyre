// name: Setting_fPlayerFlyingMountNothingLoadingMult_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7548 is the setting "fPlayerFlyingMountNothingLoadingMult:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7548[];

extern "C" void sub_14179c480() {
    DestroySetting<IniSettings>(DAT_1420b7548);
}
