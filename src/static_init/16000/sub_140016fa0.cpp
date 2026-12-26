// name: Setting_uLinearMethod_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ad18 is the setting "uLinearMethod:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char DAT_14207ad18[];
extern "C" void Setting_uLinearMethod_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140016fa0() throw(...) {
    AddSetting<IniSettings>(DAT_14207ad18);
    crt_atexit(Setting_uLinearMethod_bLightAttenuation_AtExit);
}
