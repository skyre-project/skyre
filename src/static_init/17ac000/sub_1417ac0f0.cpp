// name: Setting_fMapWorldMaxPanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc3a0 is the setting "fMapWorldMaxPanSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc3a0[];

extern "C" void sub_1417ac0f0() {
    DestroySetting<IniSettings>(fMapWorldMaxPanSpeed_MapMenu_Setting);
}
