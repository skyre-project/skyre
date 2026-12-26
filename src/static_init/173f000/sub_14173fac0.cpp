// name: Setting_sSysUtil_GameDataCorrupt_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a60 is the setting "sSysUtil_GameDataCorrupt:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char DAT_142077a60[];

extern "C" void sub_14173fac0() {
    DestroySetting<IniSettings>(DAT_142077a60);
}
