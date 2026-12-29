// name: Setting_fAIDodgeWalkChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a44a0 is the setting "fAIDodgeWalkChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a44a0[];

extern "C" void sub_1417616a0() {
    DestroySetting<GameSettings>(fAIDodgeWalkChance_Setting);
}
