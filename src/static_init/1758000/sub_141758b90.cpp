// name: Setting_fCombatAimProjectileGroundMinRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3128 is the setting "fCombatAimProjectileGroundMinRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3128[];

extern "C" void sub_141758b90() {
    DestroySetting<GameSettings>(fCombatAimProjectileGroundMinRadius_Setting);
}
