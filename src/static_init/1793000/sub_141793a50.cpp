// name: Setting_iAutoSaveCount_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5528 is the setting "iAutoSaveCount:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5528[];

extern "C" void sub_141793a50() {
    DestroySetting<IniSettings>(iAutoSaveCount_SaveGame_Setting);
}
