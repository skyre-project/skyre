// name: Setting_fGammaMin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc7e8 is the setting "fGammaMin:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc7e8[];

extern "C" void sub_1417ad2f0() {
    DestroySetting<IniSettings>(fGammaMin_Display_Setting);
}
