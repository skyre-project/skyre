// name: Setting_iHWThread3_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1838 is the setting "iHWThread3:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1838[];
extern "C" void Setting_iHWThread3_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eabe0() throw(...) {
    AddSetting<IniSettings>(iHWThread3_General_Setting);
    crt_atexit(Setting_iHWThread3_General_AtExit);
}
