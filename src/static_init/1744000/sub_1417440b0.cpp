// name: Setting_sDayThursday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3a8 is the setting "sDayThursday")
#include "types/SettingInit.h"
extern "C" char DAT_14207a3a8[];

extern "C" void sub_1417440b0() {
    DestroySetting<GameSettings>(DAT_14207a3a8);
}
