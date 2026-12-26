// name: Setting_fLightEnableDisableFadeTime_Light_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ae38 is the setting "fLightEnableDisableFadeTime:Light")
#include "types/SettingInit.h"
extern "C" char DAT_14207ae38[];

extern "C" void sub_1417465f0() {
    DestroySetting<IniSettings>(DAT_14207ae38);
}
