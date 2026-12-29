// name: Setting_sRewardXPIcon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af930 is the setting "sRewardXPIcon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af930[];

extern "C" void sub_1417869a0() {
    DestroySetting<GameSettings>(sRewardXPIcon_Setting);
}
