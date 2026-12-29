// name: Setting_iLandBorder1G_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b8d8 is the setting "iLandBorder1G:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b8d8[];
extern "C" void Setting_iLandBorder1G_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a130() throw(...) {
    AddSetting<IniSettings>(iLandBorder1G_Landscape_Setting);
    crt_atexit(Setting_iLandBorder1G_Landscape_AtExit);
}
