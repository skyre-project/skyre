// name: Setting_fDirectionalDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb3e0 is the setting "fDirectionalDeadzone:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb3e0[];

extern "C" void sub_1417a8790() {
    DestroySetting<IniSettings>(fDirectionalDeadzone_Controls_Setting);
}
