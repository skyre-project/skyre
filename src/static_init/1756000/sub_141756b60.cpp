// name: Setting_iAINumberDaysToStayIntimidated_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0fb0 is the setting "iAINumberDaysToStayIntimidated")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0fb0[];

extern "C" void sub_141756b60() {
    DestroySetting<GameSettings>(DAT_1420a0fb0);
}
