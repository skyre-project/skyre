// name: Setting_sSysUtil_AwardsInstalling_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b08 is the setting "sSysUtil_AwardsInstalling:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077b08[];

extern "C" void sub_14173f890() {
    DestroySetting<IniSettings>(sSysUtil_AwardsInstalling_LANGUAGE_Setting);
}
