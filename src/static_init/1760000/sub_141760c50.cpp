// name: Setting_fCombatTargetLocationRadiusSizeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2378 is the setting "fCombatTargetLocationRadiusSizeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2378[];

extern "C" void sub_141760c50() {
    DestroySetting<GameSettings>(fCombatTargetLocationRadiusSizeMult_Setting);
}
