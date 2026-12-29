// name: Setting_fRefractionLODFadeEnd_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6c80 is the setting "fRefractionLODFadeEnd:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6c80[];
extern "C" void dtor_1417c1ac0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401008b0() throw(...) {
    AddSetting<IniSettings>(fRefractionLODFadeEnd_LightingShader_Setting);
    atexit(dtor_1417c1ac0);
}
