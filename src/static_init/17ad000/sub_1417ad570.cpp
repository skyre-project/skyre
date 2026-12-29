// name: Setting_bAutoSaveOnUserStale_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc9c0 is the setting "bAutoSaveOnUserStale:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc9c0[];

extern "C" void sub_1417ad570() {
    DestroySetting<IniSettings>(bAutoSaveOnUserStale_SaveGame_Setting);
}
