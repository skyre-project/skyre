// name: Setting_sSysUtil_GameDataInsufficientSpace_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a48 is the setting "sSysUtil_GameDataInsufficientSpace:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char DAT_142077a48[];

extern "C" void sub_14173fb10() {
    DestroySetting<IniSettings>(DAT_142077a48);
}
