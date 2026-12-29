// name: Setting_sSysUtil_SaveDataInsufficientSpace_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a90 is the setting "sSysUtil_SaveDataInsufficientSpace:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077a90[];

extern "C" void sub_14173fc50() {
    DestroySetting<IniSettings>(sSysUtil_SaveDataInsufficientSpace_LANGUAGE_Setting);
}
