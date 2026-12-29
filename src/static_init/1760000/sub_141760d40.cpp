// name: Setting_fCombatTargetLocationWidthMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a23c0 is the setting "fCombatTargetLocationWidthMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a23c0[];

extern "C" void sub_141760d40() {
    DestroySetting<GameSettings>(fCombatTargetLocationWidthMax_Setting);
}
