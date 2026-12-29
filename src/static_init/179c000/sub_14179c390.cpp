// name: Setting_fPlayerCharacterPowerAttackStartTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b72d0 is the setting "fPlayerCharacterPowerAttackStartTime:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b72d0[];

extern "C" void sub_14179c390() {
    DestroySetting<IniSettings>(fPlayerCharacterPowerAttackStartTime_Animation_Setting);
}
