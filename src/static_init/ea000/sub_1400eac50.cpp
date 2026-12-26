// name: Setting_iHWThread4_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1850 is the setting "iHWThread4:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1850[];
extern "C" void Setting_iHWThread4_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eac50() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1850);
    crt_atexit(Setting_iHWThread4_General_AtExit);
}
