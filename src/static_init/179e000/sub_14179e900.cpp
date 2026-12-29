// name: Setting_fDialogueSoftStopAngle3P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8680 is the setting "fDialogueSoftStopAngle3P:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8680[];

extern "C" void sub_14179e900() {
    DestroySetting<IniSettings>(fDialogueSoftStopAngle3P_Controls_Setting);
}
