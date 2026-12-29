// name: Setting_bIronSightsZoomEnable_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b77a8 is the setting "bIronSightsZoomEnable:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b77a8[];

extern "C" void sub_14179ce10() {
    DestroySetting<IniSettings>(bIronSightsZoomEnable_Combat_Setting);
}
