// name: Setting_fPlayerFlyingMountTravelMinHeight_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b1890 is the setting "fPlayerFlyingMountTravelMinHeight:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b1890[];

extern "C" void sub_14178b8b0() {
    DestroySetting<IniSettings>(fPlayerFlyingMountTravelMinHeight_GENERAL_Setting);
}
