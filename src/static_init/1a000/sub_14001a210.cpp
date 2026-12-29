// name: Setting_iLandBorder2B_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b938 is the setting "iLandBorder2B:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b938[];
extern "C" void Setting_iLandBorder2B_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a210() throw(...) {
    AddSetting<IniSettings>(iLandBorder2B_Landscape_Setting);
    crt_atexit(Setting_iLandBorder2B_Landscape_AtExit);
}
