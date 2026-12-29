// name: Setting_fCombatTargetLocationRepositionAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2408 is the setting "fCombatTargetLocationRepositionAngleMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2408[];

extern "C" void sub_141760ca0() {
    DestroySetting<GameSettings>(fCombatTargetLocationRepositionAngleMult_Setting);
}
