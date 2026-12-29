// name: Setting_fDynamicDOFBlurMultiplierMin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc8d8 is the setting "fDynamicDOFBlurMultiplierMin:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc8d8[];

extern "C" void sub_1417ad1b0() {
    DestroySetting<IniSettings>(fDynamicDOFBlurMultiplierMin_Display_Setting);
}
