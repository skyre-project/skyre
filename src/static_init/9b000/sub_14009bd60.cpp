// name: Setting_bInvalidateOlderFiles_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6068 is the setting "bInvalidateOlderFiles:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6068[];
extern "C" void dtor_1417951a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bd60() throw(...) {
    AddSetting<IniSettings>(bInvalidateOlderFiles_Archive_Setting);
    crt_atexit(dtor_1417951a0);
}
