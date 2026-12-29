// name: Setting_fDialogueHardStopAngle3P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b86b0 is the setting "fDialogueHardStopAngle3P:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b86b0[];

extern "C" void sub_14179e860() {
    DestroySetting<IniSettings>(fDialogueHardStopAngle3P_Controls_Setting);
}
