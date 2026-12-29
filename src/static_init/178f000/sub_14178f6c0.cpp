// name: Setting_fWadingWaterTextureRes_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3938 is the setting "fWadingWaterTextureRes:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3938[];

extern "C" void sub_14178f6c0() {
    DestroySetting<IniSettings>(fWadingWaterTextureRes_Water_Setting);
}
