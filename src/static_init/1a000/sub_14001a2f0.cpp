// name: Setting_iLandBorder2R_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b908 is the setting "iLandBorder2R:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b908[];
extern "C" void Setting_iLandBorder2R_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a2f0() throw(...) {
    AddSetting<IniSettings>(iLandBorder2R_Landscape_Setting);
    crt_atexit(Setting_iLandBorder2R_Landscape_AtExit);
}
