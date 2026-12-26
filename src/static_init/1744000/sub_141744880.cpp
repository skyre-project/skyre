// name: Setting_sMonthJuly_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2b8 is the setting "sMonthJuly")
#include "types/SettingInit.h"
extern "C" char off_14207a2b8[];

extern "C" void sub_141744880() {
    DestroySetting<GameSettings>(off_14207a2b8);
}
