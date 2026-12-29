// name: Setting_iPreloadSizeLimit_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3c80 is the setting "iPreloadSizeLimit:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3c80[];
extern "C" void Setting_iPreloadSizeLimit_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f0b70() throw(...) {
    AddSetting<IniSettings>(iPreloadSizeLimit_General_Setting);
    crt_atexit(Setting_iPreloadSizeLimit_General_AtExit);
}
