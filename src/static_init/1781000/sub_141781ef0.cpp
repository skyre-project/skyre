// name: Setting_sMiscPlayerDeadLoadOption_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc48 is the setting "sMiscPlayerDeadLoadOption")
#include "types/SettingInit.h"
extern "C" char DAT_1420acc48[];

extern "C" void sub_141781ef0() {
    DestroySetting<GameSettings>(DAT_1420acc48);
}
