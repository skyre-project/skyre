// name: Setting_fCombatTargetLocationPathingRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2450 is the setting "fCombatTargetLocationPathingRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2450[];

extern "C" void sub_141760c00() {
    DestroySetting<GameSettings>(fCombatTargetLocationPathingRadius_Setting);
}
