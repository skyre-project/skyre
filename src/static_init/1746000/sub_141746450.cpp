// name: Setting_fQuadraticRadiusMult_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207adc0 is the setting "fQuadraticRadiusMult:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char DAT_14207adc0[];

extern "C" void sub_141746450() {
    DestroySetting<IniSettings>(DAT_14207adc0);
}
