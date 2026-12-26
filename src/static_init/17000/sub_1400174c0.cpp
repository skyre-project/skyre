// name: Setting_bUseQuadratic_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ae08 is the setting "bUseQuadratic:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char Setting_bUseQuadratic_bLightAttenuation[];
extern "C" void Setting_bUseQuadratic_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400174c0() throw(...) {
    AddSetting<IniSettings>(Setting_bUseQuadratic_bLightAttenuation);
    crt_atexit(Setting_bUseQuadratic_bLightAttenuation_AtExit);
}
