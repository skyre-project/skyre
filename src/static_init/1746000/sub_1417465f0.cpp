// name: Setting_fLightEnableDisableFadeTime_Light_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ae38 is the setting "fLightEnableDisableFadeTime:Light")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ae38[];

extern "C" void sub_1417465f0() {
    DestroySetting<IniSettings>(fLightEnableDisableFadeTime_Light_Setting);
}
