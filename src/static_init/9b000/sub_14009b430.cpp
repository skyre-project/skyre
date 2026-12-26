// name: Setting_bAllowYesToAll_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b62a8 is the setting "bAllowYesToAll:MESSAGES")
#include "types/SettingInit.h"
extern "C" char DAT_1420b62a8[];
extern "C" void dtor_141794b10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b430() throw(...) {
    AddSetting<IniSettings>(DAT_1420b62a8);
    crt_atexit(dtor_141794b10);
}
