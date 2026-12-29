// name: Setting_iLandBorder1B_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b8f0 is the setting "iLandBorder1B:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b8f0[];
extern "C" void Setting_iLandBorder1B_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a0c0() throw(...) {
    AddSetting<IniSettings>(iLandBorder1B_Landscape_Setting);
    crt_atexit(Setting_iLandBorder1B_Landscape_AtExit);
}
