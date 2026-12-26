// name: Setting_sSysUtil_AwardsConfiguring_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b38 is the setting "sSysUtil_AwardsConfiguring:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char DAT_142077b38[];

extern "C" void sub_14173f840() {
    DestroySetting<IniSettings>(DAT_142077b38);
}
