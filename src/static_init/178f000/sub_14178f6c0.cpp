// name: Setting_fWadingWaterTextureRes_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3938 is the setting "fWadingWaterTextureRes:Water")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3938[];

extern "C" void sub_14178f6c0() {
    DestroySetting<IniSettings>(DAT_1420b3938);
}
