// name: Setting_uQuadraticMethod_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ad30 is the setting "uQuadraticMethod:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char DAT_14207ad30[];
extern "C" void Setting_uQuadraticMethod_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140017010() throw(...) {
    AddSetting<IniSettings>(DAT_14207ad30);
    crt_atexit(Setting_uQuadraticMethod_bLightAttenuation_AtExit);
}
