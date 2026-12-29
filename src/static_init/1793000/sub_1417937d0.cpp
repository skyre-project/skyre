// name: Setting_bAllowScriptedForceSave_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5498 is the setting "bAllowScriptedForceSave:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5498[];

extern "C" void sub_1417937d0() {
    DestroySetting<IniSettings>(bAllowScriptedForceSave_SaveGame_Setting);
}
