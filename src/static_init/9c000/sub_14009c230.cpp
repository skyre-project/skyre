// name: Setting_bUseArchives_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b58a0 is the setting "bUseArchives:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b58a0[];
extern "C" void Setting_bUseArchives_Archive_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c230() throw(...) {
    AddSetting<IniSettings>(bUseArchives_Archive_Setting);
    crt_atexit(Setting_bUseArchives_Archive_AtExit);
}
