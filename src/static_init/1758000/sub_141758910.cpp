// name: Setting_fCombatAdvanceOuterRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c58 is the setting "fCombatAdvanceOuterRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1c58[];

extern "C" void sub_141758910() {
    DestroySetting<GameSettings>(fCombatAdvanceOuterRadiusMin_Setting);
}
