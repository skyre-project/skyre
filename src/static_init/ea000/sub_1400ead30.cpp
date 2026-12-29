// name: Setting_iHWThread6_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1880 is the setting "iHWThread6:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1880[];
extern "C" void Setting_iHWThread6_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ead30() throw(...) {
    AddSetting<IniSettings>(iHWThread6_General_Setting);
    crt_atexit(Setting_iHWThread6_General_AtExit);
}
