// name: Setting_fPlayerFlyingMountTravelMaxHeight_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b18a8 is the setting "fPlayerFlyingMountTravelMaxHeight:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b18a8[];

extern "C" void sub_14178b860() {
    DestroySetting<IniSettings>(DAT_1420b18a8);
}
