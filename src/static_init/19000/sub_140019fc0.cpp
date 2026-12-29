// name: Setting_fLandTextureTilingMult_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b860 is the setting "fLandTextureTilingMult:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b860[];
extern "C" void Setting_fLandTextureTilingMult_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140019fc0() throw(...) {
    AddSetting<IniSettings>(fLandTextureTilingMult_Landscape_Setting);
    crt_atexit(Setting_fLandTextureTilingMult_Landscape_AtExit);
}
