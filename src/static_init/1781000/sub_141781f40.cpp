// name: Setting_sMiscPlayerDeadMenuOption_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc60 is the setting "sMiscPlayerDeadMenuOption")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acc60[];

extern "C" void sub_141781f40() {
    DestroySetting<GameSettings>(sMiscPlayerDeadMenuOption_Setting);
}
