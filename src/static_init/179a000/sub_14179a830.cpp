// name: Setting_fMountDismountTimeout_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7120 is the setting "fMountDismountTimeout:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7120[];

extern "C" void sub_14179a830() {
    DestroySetting<IniSettings>(fMountDismountTimeout_Animation_Setting);
}
