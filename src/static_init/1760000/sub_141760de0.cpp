// name: Setting_fCombatTargetLocationWidthSizeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2390 is the setting "fCombatTargetLocationWidthSizeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2390[];

extern "C" void sub_141760de0() {
    DestroySetting<GameSettings>(fCombatTargetLocationWidthSizeMult_Setting);
}
