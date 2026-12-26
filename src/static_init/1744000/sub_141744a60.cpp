// name: Setting_sMonthSeptember_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2e8 is the setting "sMonthSeptember")
#include "types/SettingInit.h"
extern "C" char DAT_14207a2e8[];

extern "C" void sub_141744a60() {
    DestroySetting<GameSettings>(DAT_14207a2e8);
}
