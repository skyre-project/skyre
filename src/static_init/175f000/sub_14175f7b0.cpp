// name: Setting_fCombatRestoreHealthPercentMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d50 is the setting "fCombatRestoreHealthPercentMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2d50[];

extern "C" void sub_14175f7b0() {
    DestroySetting<GameSettings>(fCombatRestoreHealthPercentMin_Setting);
}
