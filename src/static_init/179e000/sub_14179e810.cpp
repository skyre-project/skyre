// name: Setting_fDialogueHardStopAngle1P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8698 is the setting "fDialogueHardStopAngle1P:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8698[];

extern "C" void sub_14179e810() {
    DestroySetting<IniSettings>(fDialogueHardStopAngle1P_Controls_Setting);
}
