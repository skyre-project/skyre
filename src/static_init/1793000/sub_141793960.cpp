// name: Setting_bDisplayMissingContentDialogue_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b54f8 is the setting "bDisplayMissingContentDialogue:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b54f8[];

extern "C" void sub_141793960() {
    DestroySetting<IniSettings>(DAT_1420b54f8);
}
