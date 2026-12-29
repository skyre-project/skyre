// name: Setting_fCombatAreaStandardAttackedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a41c0 is the setting "fCombatAreaStandardAttackedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a41c0[];

extern "C" void sub_141759040() {
    DestroySetting<GameSettings>(fCombatAreaStandardAttackedTime_Setting);
}
