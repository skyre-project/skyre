// name: Setting_fDynamicDOFBlurMultiplierMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc8f0 is the setting "fDynamicDOFBlurMultiplierMax:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc8f0[];

extern "C" void sub_1417ad160() {
    DestroySetting<IniSettings>(fDynamicDOFBlurMultiplierMax_Display_Setting);
}
