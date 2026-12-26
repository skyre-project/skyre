// name: Setting_fDialogueSoftStopAngle3P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8680 is the setting "fDialogueSoftStopAngle3P:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8680[];

extern "C" void sub_14179e900() {
    DestroySetting<IniSettings>(DAT_1420b8680);
}
