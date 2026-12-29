// name: Setting_sDefaultLandDiffuseTexture_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b808 is the setting "sDefaultLandDiffuseTexture:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b808[];
extern "C" void Setting_sDefaultLandDiffuseTexture_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019c70() throw(...) {
    AddSetting<IniSettings>(sDefaultLandDiffuseTexture_Landscape_Setting);
    crt_atexit(Setting_sDefaultLandDiffuseTexture_Landscape_AtExit);
}
