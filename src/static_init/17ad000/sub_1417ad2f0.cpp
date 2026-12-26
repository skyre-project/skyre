// name: Setting_fGammaMin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc7e8 is the setting "fGammaMin:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc7e8[];

extern "C" void sub_1417ad2f0() {
    DestroySetting<IniSettings>(DAT_1420bc7e8);
}
