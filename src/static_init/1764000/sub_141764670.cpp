// name: Setting_fCombatHitConeAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ce8 is the setting "fCombatHitConeAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ce8[];

extern "C" void sub_141764670() {
    DestroySetting<GameSettings>(fCombatHitConeAngle_Setting);
}
