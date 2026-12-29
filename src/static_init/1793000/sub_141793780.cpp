// name: Setting_bAllowScriptedAutosave_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5480 is the setting "bAllowScriptedAutosave:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5480[];

extern "C" void sub_141793780() {
    DestroySetting<IniSettings>(bAllowScriptedAutosave_SaveGame_Setting);
}
