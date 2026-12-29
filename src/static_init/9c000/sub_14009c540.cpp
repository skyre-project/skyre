// name: Setting_bUseWindowsMessageBox_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6260 is the setting "bUseWindowsMessageBox:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6260[];
extern "C" void dtor_141795740();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c540() throw(...) {
    AddSetting<IniSettings>(bUseWindowsMessageBox_MESSAGES_Setting);
    crt_atexit(dtor_141795740);
}
