// name: Setting_fLightingOutputColourClampPostEnv_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d10 is the setting "fLightingOutputColourClampPostEnv:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d10[];

extern "C" void sub_1417c5890() {
    DestroySetting<IniPrefSettings>(fLightingOutputColourClampPostEnv_General_Setting);
}
