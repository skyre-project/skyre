// name: Setting_uiCompression_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5588 is the setting "uiCompression:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5588[];

extern "C" void sub_141794310() {
    DestroySetting<IniSettings>(uiCompression_SaveGame_Setting);
}
