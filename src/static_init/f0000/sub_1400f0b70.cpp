// name: Setting_iPreloadSizeLimit_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3c80 is the setting "iPreloadSizeLimit:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3c80[];
extern "C" void Setting_iPreloadSizeLimit_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f0b70() throw(...) {
    AddSetting<IniSettings>(DAT_1420d3c80);
    crt_atexit(Setting_iPreloadSizeLimit_General_AtExit);
}
