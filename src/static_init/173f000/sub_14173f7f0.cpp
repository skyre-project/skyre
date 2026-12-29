// name: Setting_sSysUtil_AutoSaveWarning_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a30 is the setting "sSysUtil_AutoSaveWarning:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077a30[];

extern "C" void sub_14173f7f0() {
    DestroySetting<IniSettings>(sSysUtil_AutoSaveWarning_LANGUAGE_Setting);
}
