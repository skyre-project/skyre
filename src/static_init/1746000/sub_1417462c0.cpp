// name: Setting_uLinearMethod_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad18 is the setting "uLinearMethod:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char DAT_14207ad18[];

extern "C" void sub_1417462c0() {
    DestroySetting<IniSettings>(DAT_14207ad18);
}
