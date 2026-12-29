// name: Setting_sSysUtil_SaveDataCreateNew_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a78 is the setting "sSysUtil_SaveDataCreateNew:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077a78[];

extern "C" void sub_14173fc00() {
    DestroySetting<IniSettings>(sSysUtil_SaveDataCreateNew_LANGUAGE_Setting);
}
