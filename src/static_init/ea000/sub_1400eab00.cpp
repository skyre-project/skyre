// name: Setting_iHWThread1_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1808 is the setting "iHWThread1:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1808[];
extern "C" void dtor_1417b3960();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eab00() throw(...) {
    AddSetting<IniSettings>(iHWThread1_General_Setting);
    crt_atexit(dtor_1417b3960);
}
