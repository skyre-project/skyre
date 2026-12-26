// name: Setting_bAllowScriptedForceSave_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5498 is the setting "bAllowScriptedForceSave:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5498[];

extern "C" void sub_1417937d0() {
    DestroySetting<IniSettings>(DAT_1420b5498);
}
