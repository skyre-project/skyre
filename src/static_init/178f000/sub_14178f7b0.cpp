// name: Setting_iWaterBlurAmount_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b37e8 is the setting "iWaterBlurAmount:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b37e8[];

extern "C" void sub_14178f7b0() {
    DestroySetting<IniSettings>(iWaterBlurAmount_Water_Setting);
}
