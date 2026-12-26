// name: Setting_bEnableGesturePowerAttackByInput_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8980 is the setting "bEnableGesturePowerAttackByInput:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8980[];

extern "C" void sub_14179e340() {
    DestroySetting<IniSettings>(DAT_1420b8980);
}
