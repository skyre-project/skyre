// name: Setting_sSysUtil_AwardsUpdating_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b50 is the setting "sSysUtil_AwardsUpdating:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077b50[];

extern "C" void sub_14173f980() {
    DestroySetting<IniSettings>(sSysUtil_AwardsUpdating_LANGUAGE_Setting);
}
