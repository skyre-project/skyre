// name: Setting_sMiscPlayerDeadMenuOption_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc60 is the setting "sMiscPlayerDeadMenuOption")
#include "types/SettingInit.h"
extern "C" char DAT_1420acc60[];

extern "C" void sub_141781f40() {
    DestroySetting<GameSettings>(DAT_1420acc60);
}
