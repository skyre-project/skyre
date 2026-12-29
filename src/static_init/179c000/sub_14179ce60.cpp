// name: Setting_bShowGunTarget_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b77d8 is the setting "bShowGunTarget:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b77d8[];

extern "C" void sub_14179ce60() {
    DestroySetting<IniSettings>(bShowGunTarget_General_Setting);
}
