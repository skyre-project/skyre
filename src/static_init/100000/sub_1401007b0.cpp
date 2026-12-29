// name: Setting_fEnvmapLODFadeStart_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6c08 is the setting "fEnvmapLODFadeStart:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6c08[];
extern "C" void Setting_fEnvmapLODFadeStart_LightingShader_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401007b0() throw(...) {
    AddSetting<IniSettings>(fEnvmapLODFadeStart_LightingShader_Setting);
    crt_atexit(Setting_fEnvmapLODFadeStart_LightingShader_AtExit);
}
