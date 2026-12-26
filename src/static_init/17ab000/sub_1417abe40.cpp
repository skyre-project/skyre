// name: Setting_fMapLocalGamepadPanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc308 is the setting "fMapLocalGamepadPanSpeed:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc308[];

extern "C" void sub_1417abe40() {
    DestroySetting<IniSettings>(DAT_1420bc308);
}
