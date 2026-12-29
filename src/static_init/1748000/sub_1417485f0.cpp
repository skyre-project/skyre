// name: Setting_iLandBorder2G_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b920 is the setting "iLandBorder2G:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b920[];

extern "C" void sub_1417485f0() {
    DestroySetting<IniSettings>(iLandBorder2G_Landscape_Setting);
}
