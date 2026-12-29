// name: Setting_fPlayerFlyingMountTravelMaxHeight_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b18a8 is the setting "fPlayerFlyingMountTravelMaxHeight:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b18a8[];

extern "C" void sub_14178b860() {
    DestroySetting<IniSettings>(fPlayerFlyingMountTravelMaxHeight_GENERAL_Setting);
}
