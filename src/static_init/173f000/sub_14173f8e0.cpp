// name: Setting_sSysUtil_AwardsLoading_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077af0 is the setting "sSysUtil_AwardsLoading:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char DAT_142077af0[];

extern "C" void sub_14173f8e0() {
    DestroySetting<IniSettings>(DAT_142077af0);
}
