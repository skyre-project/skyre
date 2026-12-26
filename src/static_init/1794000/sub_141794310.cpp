// name: Setting_uiCompression_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5588 is the setting "uiCompression:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5588[];

extern "C" void sub_141794310() {
    DestroySetting<IniSettings>(DAT_1420b5588);
}
