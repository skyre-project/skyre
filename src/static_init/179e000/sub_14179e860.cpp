// name: Setting_fDialogueHardStopAngle3P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b86b0 is the setting "fDialogueHardStopAngle3P:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b86b0[];

extern "C" void sub_14179e860() {
    DestroySetting<IniSettings>(DAT_1420b86b0);
}
