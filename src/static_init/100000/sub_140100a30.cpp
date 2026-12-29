// name: Setting_fSpecularLODFadeStart_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6bd8 is the setting "fSpecularLODFadeStart:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6bd8[];
extern "C" void dtor_1417c1bb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100a30() throw(...) {
    AddSetting<IniSettings>(fSpecularLODFadeStart_LightingShader_Setting);
    crt_atexit(dtor_1417c1bb0);
}
