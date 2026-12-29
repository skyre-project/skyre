// name: Setting_bDisableAutoSave_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b54e0 is the setting "bDisableAutoSave:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b54e0[];
extern "C" void Setting_bDisableAutoSave_SaveGame_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a390() throw(...) {
    AddSetting<IniSettings>(bDisableAutoSave_SaveGame_Setting);
    crt_atexit(Setting_bDisableAutoSave_SaveGame_AtExit);
}
