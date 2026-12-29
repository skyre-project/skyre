// name: Setting_sSysUtil_GameDataInsufficientSpace_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a48 is the setting "sSysUtil_GameDataInsufficientSpace:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077a48[];

extern "C" void sub_14173fb10() {
    DestroySetting<IniSettings>(sSysUtil_GameDataInsufficientSpace_LANGUAGE_Setting);
}
