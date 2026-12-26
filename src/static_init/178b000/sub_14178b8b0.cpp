// name: Setting_fPlayerFlyingMountTravelMinHeight_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b1890 is the setting "fPlayerFlyingMountTravelMinHeight:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b1890[];

extern "C" void sub_14178b8b0() {
    DestroySetting<IniSettings>(DAT_1420b1890);
}
