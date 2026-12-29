// name: Setting_iHWThread2_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1820 is the setting "iHWThread2:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1820[];
extern "C" void dtor_1417b39b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eab70() throw(...) {
    AddSetting<IniSettings>(iHWThread2_General_Setting);
    crt_atexit(dtor_1417b39b0);
}
