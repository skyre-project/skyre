// name: Setting_fWadingWaterQuadSize_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3920 is the setting "fWadingWaterQuadSize:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3920[];

extern "C" void sub_14178f670() {
    DestroySetting<IniSettings>(fWadingWaterQuadSize_Water_Setting);
}
