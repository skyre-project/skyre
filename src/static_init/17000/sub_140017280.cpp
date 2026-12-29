// name: Setting_fQuadraticValue_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ad60 is the setting "fQuadraticValue:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ad60[];
extern "C" void Setting_fQuadraticValue_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140017280() throw(...) {
    AddSetting<IniSettings>(fQuadraticValue_bLightAttenuation_Setting);
    crt_atexit(Setting_fQuadraticValue_bLightAttenuation_AtExit);
}
