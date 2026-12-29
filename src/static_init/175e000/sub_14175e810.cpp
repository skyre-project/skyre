// name: Setting_fCombatMaximumProjectileRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a15c8 is the setting "fCombatMaximumProjectileRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a15c8[];

extern "C" void sub_14175e810() {
    DestroySetting<GameSettings>(fCombatMaximumProjectileRange_Setting);
}
