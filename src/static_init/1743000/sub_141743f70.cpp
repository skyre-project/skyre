// name: Setting_sDayFriday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3c0 is the setting "sDayFriday")
#include "types/SettingInit.h"
extern "C" char DAT_14207a3c0[];

extern "C" void sub_141743f70() {
    DestroySetting<GameSettings>(DAT_14207a3c0);
}
