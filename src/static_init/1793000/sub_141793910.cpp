// name: Setting_bDisableAutoSave_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b54e0 is the setting "bDisableAutoSave:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b54e0[];

extern "C" void sub_141793910() {
    DestroySetting<IniSettings>(bDisableAutoSave_SaveGame_Setting);
}
