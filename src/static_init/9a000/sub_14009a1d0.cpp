// name: Setting_bAllowScriptedForceSave_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5498 is the setting "bAllowScriptedForceSave:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5498[];
extern "C" void Setting_bAllowScriptedForceSave_SaveGame_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a1d0() throw(...) {
    AddSetting<IniSettings>(bAllowScriptedForceSave_SaveGame_Setting);
    crt_atexit(Setting_bAllowScriptedForceSave_SaveGame_AtExit);
}
