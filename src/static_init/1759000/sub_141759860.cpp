// name: Setting_fCombatBashTargetBlockingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1790 is the setting "fCombatBashTargetBlockingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1790[];

extern "C" void sub_141759860() {
    DestroySetting<GameSettings>(fCombatBashTargetBlockingMult_Setting);
}
