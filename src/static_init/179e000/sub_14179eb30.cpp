// name: Setting_fGamepadLookAccelSec_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8518 is the setting "fGamepadLookAccelSec:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8518[];

extern "C" void sub_14179eb30() {
    DestroySetting<IniSettings>(fGamepadLookAccelSec_Controls_Setting);
}
