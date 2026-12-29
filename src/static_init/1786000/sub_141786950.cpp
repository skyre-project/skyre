// name: Setting_sRewardXP_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af918 is the setting "sRewardXP")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af918[];

extern "C" void sub_141786950() {
    DestroySetting<GameSettings>(sRewardXP_Setting);
}
