// name: Setting_bMusicOn_CreationsMenu_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4290 is the setting "bMusicOn:CreationsMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4290[];

extern "C" void sub_141791380() {
    DestroySetting<IniPrefSettings>(DAT_1420b4290);
}
