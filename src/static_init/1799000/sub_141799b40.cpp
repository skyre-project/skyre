// name: Setting_fFlyingMountDismountOffset_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6e78 is the setting "fFlyingMountDismountOffset:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6e78[];

extern "C" void sub_141799b40() {
    DestroySetting<IniSettings>(fFlyingMountDismountOffset_GENERAL_Setting);
}
