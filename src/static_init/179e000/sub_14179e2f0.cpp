// name: Setting_bEnableGesturePowerAttackByAccel_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8968 is the setting "bEnableGesturePowerAttackByAccel:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8968[];

extern "C" void sub_14179e2f0() {
    DestroySetting<IniSettings>(bEnableGesturePowerAttackByAccel_Controls_Setting);
}
