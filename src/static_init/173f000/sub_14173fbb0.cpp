// name: Setting_sSysUtil_Retry_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a18 is the setting "sSysUtil_Retry:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077a18[];

extern "C" void sub_14173fbb0() {
    DestroySetting<IniSettings>(sSysUtil_Retry_LANGUAGE_Setting);
}
