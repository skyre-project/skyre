// name: Setting_fLinearRadiusMult_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ada8 is the setting "fLinearRadiusMult:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char DAT_14207ada8[];

extern "C" void sub_1417463b0() {
    DestroySetting<IniSettings>(DAT_14207ada8);
}
