// name: Setting_sSaveGameGameVersionOutdated_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5558 is the setting "sSaveGameGameVersionOutdated:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5558[];

extern "C" void sub_141793d70() {
    DestroySetting<IniSettings>(sSaveGameGameVersionOutdated_SaveGame_Setting);
}
