// name: Setting_fLinearValue_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ad48 is the setting "fLinearValue:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ad48[];
extern "C" void Setting_fLinearValue_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140017180() throw(...) {
    AddSetting<IniSettings>(fLinearValue_bLightAttenuation_Setting);
    crt_atexit(Setting_fLinearValue_bLightAttenuation_AtExit);
}
