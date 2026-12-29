// name: Setting_fSpecularLODFadeEnd_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6bf0 is the setting "fSpecularLODFadeEnd:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6bf0[];
extern "C" void dtor_1417c1b60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401009b0() throw(...) {
    AddSetting<IniSettings>(fSpecularLODFadeEnd_LightingShader_Setting);
    atexit(dtor_1417c1b60);
}
