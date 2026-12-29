// name: Setting_uLinearMethod_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad18 is the setting "uLinearMethod:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ad18[];

extern "C" void sub_1417462c0() {
    DestroySetting<IniSettings>(uLinearMethod_bLightAttenuation_Setting);
}
