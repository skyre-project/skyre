// name: Setting_bAllowFileWrite_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf710 is the setting "bAllowFileWrite:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf710[];
extern "C" void dtor_1417b23b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e8220() throw(...) {
    AddSetting<IniSettings>(bAllowFileWrite_MESSAGES_Setting);
    crt_atexit(dtor_1417b23b0);
}
