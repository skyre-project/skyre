// name: Setting_fGammaMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc800 is the setting "fGammaMax:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc800[];

extern "C" void sub_1417ad2a0() {
    DestroySetting<IniSettings>(fGammaMax_Display_Setting);
}
