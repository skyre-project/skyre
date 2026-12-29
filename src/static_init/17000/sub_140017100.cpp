// name: Setting_fLinearRadiusMult_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ada8 is the setting "fLinearRadiusMult:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ada8[];
extern "C" void Setting_fLinearRadiusMult_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140017100() throw(...) {
    AddSetting<IniSettings>(fLinearRadiusMult_bLightAttenuation_Setting);
    crt_atexit(Setting_fLinearRadiusMult_bLightAttenuation_AtExit);
}
