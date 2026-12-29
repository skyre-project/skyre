// name: Setting_fWeaponChangeClearTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7008 is the setting "fWeaponChangeClearTime:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7008[];

extern "C" void sub_14179a5d0() {
    DestroySetting<IniSettings>(fWeaponChangeClearTime_Animation_Setting);
}
