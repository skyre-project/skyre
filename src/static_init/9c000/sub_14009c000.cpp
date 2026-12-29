// name: Setting_bRunVTuneTest_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5b70 is the setting "bRunVTuneTest:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5b70[];
extern "C" void dtor_141795380();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c000() throw(...) {
    AddSetting<IniSettings>(bRunVTuneTest_General_Setting);
    crt_atexit(dtor_141795380);
}
