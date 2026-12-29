// name: Setting_fMapLocalGamepadPanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc308 is the setting "fMapLocalGamepadPanSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc308[];

extern "C" void sub_1417abe40() {
    DestroySetting<IniSettings>(fMapLocalGamepadPanSpeed_MapMenu_Setting);
}
