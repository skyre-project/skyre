// name: Setting_sLanguage_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420779e8 is the setting "sLanguage:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420779e8[];

extern "C" void sub_14173f750() {
    DestroySetting<IniSettings>(sLanguage_General_Setting);
}
