// name: Setting_iSaveGameBackupCount_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5540 is the setting "iSaveGameBackupCount:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5540[];
extern "C" void Setting_iSaveGameBackupCount_SaveGame_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a5e0() throw(...) {
    AddSetting<IniSettings>(iSaveGameBackupCount_SaveGame_Setting);
    crt_atexit(Setting_iSaveGameBackupCount_SaveGame_AtExit);
}
