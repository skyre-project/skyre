// name: Setting_sSysUtil_GameContentInstalling_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b80 is the setting "sSysUtil_GameContentInstalling:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077b80[];

extern "C" void sub_14173fa70() {
    DestroySetting<IniSettings>(sSysUtil_GameContentInstalling_LANGUAGE_Setting);
}
