// name: Setting_fDialogueSoftStopAngle1P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8668 is the setting "fDialogueSoftStopAngle1P:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8668[];

extern "C" void sub_14179e8b0() {
    DestroySetting<IniSettings>(DAT_1420b8668);
}
