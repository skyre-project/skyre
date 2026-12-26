// name: Setting_sSeasonWinter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a5a0 is the setting "sSeasonWinter")
#include "types/SettingInit.h"
extern "C" char DAT_14207a5a0[];

extern "C" void sub_141744ba0() {
    DestroySetting<GameSettings>(DAT_14207a5a0);
}
