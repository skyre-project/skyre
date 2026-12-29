// name: Setting_bAllowScriptedAutosave_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5480 is the setting "bAllowScriptedAutosave:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5480[];
extern "C" void Setting_bAllowScriptedAutosave_SaveGame_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a160() throw(...) {
    AddSetting<IniSettings>(bAllowScriptedAutosave_SaveGame_Setting);
    crt_atexit(Setting_bAllowScriptedAutosave_SaveGame_AtExit);
}
