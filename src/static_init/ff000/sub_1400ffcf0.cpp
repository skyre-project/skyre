// name: Setting_bDoTestHDR_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6a40 is the setting "bDoTestHDR:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a40[];
extern "C" void dtor_1417c12d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ffcf0() throw(...) {
    AddSetting<IniSettings>(bDoTestHDR_Display_Setting);
    crt_atexit(dtor_1417c12d0);
}
