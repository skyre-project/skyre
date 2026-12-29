// name: Setting_fLightEnableDisableFadeTime_Light_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ae38 is the setting "fLightEnableDisableFadeTime:Light")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ae38[];
extern "C" void Setting_fLightEnableDisableFadeTime_Light_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140017530() throw(...) {
    AddSetting<IniSettings>(fLightEnableDisableFadeTime_Light_Setting);
    crt_atexit(Setting_fLightEnableDisableFadeTime_Light_AtExit);
}
