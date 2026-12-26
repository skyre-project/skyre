// name: Setting_sSeasonFall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a588 is the setting "sSeasonFall")
#include "types/SettingInit.h"
extern "C" char DAT_14207a588[];

extern "C" void sub_141744ab0() {
    DestroySetting<GameSettings>(DAT_14207a588);
}
