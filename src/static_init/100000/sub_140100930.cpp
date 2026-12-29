// name: Setting_fRefractionLODFadeStart_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6c68 is the setting "fRefractionLODFadeStart:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6c68[];
extern "C" void dtor_1417c1b10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100930() throw(...) {
    AddSetting<IniSettings>(fRefractionLODFadeStart_LightingShader_Setting);
    atexit(dtor_1417c1b10);
}
