// name: Setting_fDecalLODFadeEnd_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6c50 is the setting "fDecalLODFadeEnd:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6c50[];
extern "C" void dtor_1417c1930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100630() throw(...) {
    AddSetting<IniSettings>(fDecalLODFadeEnd_LightingShader_Setting);
    atexit(dtor_1417c1930);
}
