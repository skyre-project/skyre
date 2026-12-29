// name: Setting_fTexturePctThreshold_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b8a8 is the setting "fTexturePctThreshold:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b8a8[];
extern "C" void Setting_fTexturePctThreshold_Grass_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001a040() throw(...) {
    AddSetting<IniSettings>(fTexturePctThreshold_Grass_Setting);
    crt_atexit(Setting_fTexturePctThreshold_Grass_AtExit);
}
