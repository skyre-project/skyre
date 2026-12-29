// name: Setting_fConstantValue_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ad78 is the setting "fConstantValue:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ad78[];
extern "C" void Setting_fConstantValue_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140017080() throw(...) {
    AddSetting<IniSettings>(fConstantValue_bLightAttenuation_Setting);
    crt_atexit(Setting_fConstantValue_bLightAttenuation_AtExit);
}
