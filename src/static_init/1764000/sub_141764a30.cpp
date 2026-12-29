// name: Setting_fCombatLowTargetHitPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a51f0 is the setting "fCombatLowTargetHitPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a51f0[];

extern "C" void sub_141764a30() {
    DestroySetting<GameSettings>(fCombatLowTargetHitPercent_Setting);
}
