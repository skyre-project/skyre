// name: Setting_sLanguage_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420779e8 is the setting "sLanguage:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420779e8[];

extern "C" void sub_14173f750() {
    DestroySetting<IniSettings>(DAT_1420779e8);
}
