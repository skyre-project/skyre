// name: Setting_fEyeEnvmapLODEnd_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6c98 is the setting "fEyeEnvmapLODEnd:LightingShader")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6c98[];
extern "C" void dtor_1417c1a70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100830() throw(...) {
    AddSetting<IniSettings>(DAT_1420d6c98);
    atexit(dtor_1417c1a70);
}
