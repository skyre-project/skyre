// name: Setting_iLandBorder2G_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b920 is the setting "iLandBorder2G:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b920[];
extern "C" void Setting_iLandBorder2G_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a280() throw(...) {
    AddSetting<IniSettings>(iLandBorder2G_Landscape_Setting);
    crt_atexit(Setting_iLandBorder2G_Landscape_AtExit);
}
