// name: Setting_bModManagerMenuEnabled_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb328 is the setting "bModManagerMenuEnabled:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb328[];
extern "C" void dtor_1417a8410();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bb670() throw(...) {
    AddSetting<IniSettings>(bModManagerMenuEnabled_General_Setting);
    crt_atexit(dtor_1417a8410);
}
