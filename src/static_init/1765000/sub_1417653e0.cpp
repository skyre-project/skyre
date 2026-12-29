// name: Setting_fCombatSplashDamageMinDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4578 is the setting "fCombatSplashDamageMinDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4578[];

extern "C" void sub_1417653e0() {
    DestroySetting<GameSettings>(fCombatSplashDamageMinDamage_Setting);
}
