// name: Setting_fQuadraticRadiusMult_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207adc0 is the setting "fQuadraticRadiusMult:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207adc0[];
extern "C" void Setting_fQuadraticRadiusMult_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140017200() throw(...) {
    AddSetting<IniSettings>(fQuadraticRadiusMult_bLightAttenuation_Setting);
    crt_atexit(Setting_fQuadraticRadiusMult_bLightAttenuation_AtExit);
}
