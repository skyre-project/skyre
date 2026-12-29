// name: Setting_sDefaultLandNormalTexture_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b820 is the setting "sDefaultLandNormalTexture:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b820[];
extern "C" void Setting_sDefaultLandNormalTexture_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019ce0() throw(...) {
    AddSetting<IniSettings>(sDefaultLandNormalTexture_Landscape_Setting);
    crt_atexit(Setting_sDefaultLandNormalTexture_Landscape_AtExit);
}
