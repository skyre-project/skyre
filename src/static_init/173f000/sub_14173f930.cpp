// name: Setting_sSysUtil_AwardsReinstalling_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b20 is the setting "sSysUtil_AwardsReinstalling:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char DAT_142077b20[];

extern "C" void sub_14173f930() {
    DestroySetting<IniSettings>(DAT_142077b20);
}
