// name: Setting_fDynamicDOFBlurMultiplierMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc8f0 is the setting "fDynamicDOFBlurMultiplierMax:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc8f0[];

extern "C" void sub_1417ad160() {
    DestroySetting<IniSettings>(DAT_1420bc8f0);
}
