// name: Setting_fGesturePowerAttackAccelThreshhold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8998 is the setting "fGesturePowerAttackAccelThreshhold:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8998[];

extern "C" void sub_14179ec20() {
    DestroySetting<IniSettings>(fGesturePowerAttackAccelThreshhold_Controls_Setting);
}
