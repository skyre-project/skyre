// name: Setting_iLandBorder1R_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b8c0 is the setting "iLandBorder1R:Landscape")
#include "types/SettingInit.h"
extern "C" char DAT_14207b8c0[];
extern "C" void Setting_iLandBorder1R_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a1a0() throw(...) {
    AddSetting<IniSettings>(DAT_14207b8c0);
    crt_atexit(Setting_iLandBorder1R_Landscape_AtExit);
}
