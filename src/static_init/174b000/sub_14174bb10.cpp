// name: Setting_bDisableGearedUp_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209c9b8 is the setting "bDisableGearedUp:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c9b8[];

extern "C" void sub_14174bb10() {
    DestroySetting<IniSettings>(bDisableGearedUp_General_Setting);
}
