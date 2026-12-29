// name: Setting_fCombatTargetLocationMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2420 is the setting "fCombatTargetLocationMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2420[];

extern "C" void sub_141760b60() {
    DestroySetting<GameSettings>(fCombatTargetLocationMaxDistance_Setting);
}
