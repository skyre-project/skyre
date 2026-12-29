// name: Setting_bAllowYesToAll_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b62a8 is the setting "bAllowYesToAll:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b62a8[];
extern "C" void dtor_141794b10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b430() throw(...) {
    AddSetting<IniSettings>(bAllowYesToAll_MESSAGES_Setting);
    crt_atexit(dtor_141794b10);
}
