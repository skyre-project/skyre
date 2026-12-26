// name: Setting_fSparklesSpecularPower_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d88d8 is the setting "fSparklesSpecularPower:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d88d8[];

extern "C" void sub_1417c4cf0() {
    DestroySetting<IniSettings>(DAT_1420d88d8);
}
