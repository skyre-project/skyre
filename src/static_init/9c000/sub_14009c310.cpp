// name: Setting_bUseHardDriveCache_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5de0 is the setting "bUseHardDriveCache:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5de0[];
extern "C" void Setting_bUseHardDriveCache_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c310() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5de0);
    crt_atexit(Setting_bUseHardDriveCache_General_AtExit);
}
