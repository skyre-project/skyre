// name: Setting_bTargetLockIsToggle_Gameplay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b89e0 is the setting "bTargetLockIsToggle:Gameplay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b89e0[];

extern "C" void sub_14179e700() {
    DestroySetting<IniSettings>(bTargetLockIsToggle_Gameplay_Setting);
}
