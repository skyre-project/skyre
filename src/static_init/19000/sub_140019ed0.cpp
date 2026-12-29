// name: Setting_bLandSpecular_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b968 is the setting "bLandSpecular:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b968[];
extern "C" void Setting_bLandSpecular_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019ed0() throw(...) {
    AddSetting<IniSettings>(bLandSpecular_Landscape_Setting);
    crt_atexit(Setting_bLandSpecular_Landscape_AtExit);
}
