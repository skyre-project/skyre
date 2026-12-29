// name: Setting_fLightingOutputColourClampPostSpec_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d28 is the setting "fLightingOutputColourClampPostSpec:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d28[];

extern "C" void sub_1417c5930() {
    DestroySetting<IniPrefSettings>(fLightingOutputColourClampPostSpec_General_Setting);
}
