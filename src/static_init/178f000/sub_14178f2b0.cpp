// name: Setting_bUseWaterHDR_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3770 is the setting "bUseWaterHDR")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3770[];

extern "C" void sub_14178f2b0() {
    DestroySetting<IniSettings>(DAT_1420b3770);
}
