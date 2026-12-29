// name: Setting_iHWThread5_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1868 is the setting "iHWThread5:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1868[];
extern "C" void dtor_1417b3aa0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eacc0() throw(...) {
    AddSetting<IniSettings>(iHWThread5_General_Setting);
    crt_atexit(dtor_1417b3aa0);
}
