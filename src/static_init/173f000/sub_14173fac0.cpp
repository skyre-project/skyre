// name: Setting_sSysUtil_GameDataCorrupt_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a60 is the setting "sSysUtil_GameDataCorrupt:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077a60[];

extern "C" void sub_14173fac0() {
    DestroySetting<IniSettings>(sSysUtil_GameDataCorrupt_LANGUAGE_Setting);
}
