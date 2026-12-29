// name: Setting_fDecalLODFadeStart_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6c38 is the setting "fDecalLODFadeStart:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6c38[];
extern "C" void dtor_1417c1980();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401006b0() throw(...) {
    AddSetting<IniSettings>(fDecalLODFadeStart_LightingShader_Setting);
    atexit(dtor_1417c1980);
}
