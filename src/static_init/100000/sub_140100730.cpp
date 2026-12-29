// name: Setting_fEnvmapLODFadeEnd_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6c20 is the setting "fEnvmapLODFadeEnd:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6c20[];
extern "C" void dtor_1417c19d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100730() throw(...) {
    AddSetting<IniSettings>(fEnvmapLODFadeEnd_LightingShader_Setting);
    atexit(dtor_1417c19d0);
}
