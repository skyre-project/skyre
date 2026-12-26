// name: Setting_bUseConstant_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207add8 is the setting "bUseConstant:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char Setting_bUseConstant_bLightAttenuation[];
extern "C" void Setting_bUseConstant_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400173e0() throw(...) {
    AddSetting<IniSettings>(Setting_bUseConstant_bLightAttenuation);
    crt_atexit(Setting_bUseConstant_bLightAttenuation_AtExit);
}
