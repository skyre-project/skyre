// name: Setting_bUseLinear_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207adf0 is the setting "bUseLinear:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char Setting_bUseLinear_bLightAttenuation[];
extern "C" void Setting_bUseLinear_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140017450() throw(...) {
    AddSetting<IniSettings>(Setting_bUseLinear_bLightAttenuation);
    crt_atexit(Setting_bUseLinear_bLightAttenuation_AtExit);
}
