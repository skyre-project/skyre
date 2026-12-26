// name: Setting_fGammaMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc800 is the setting "fGammaMax:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc800[];

extern "C" void sub_1417ad2a0() {
    DestroySetting<IniSettings>(DAT_1420bc800);
}
