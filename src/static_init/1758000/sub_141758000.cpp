// name: Setting_fCombatAcquireWeaponAvoidTargetRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4118 is the setting "fCombatAcquireWeaponAvoidTargetRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4118[];

extern "C" void sub_141758000() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponAvoidTargetRadius_Setting);
}
