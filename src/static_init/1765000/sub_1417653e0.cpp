// name: Setting_fCombatSplashDamageMinDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4578 is the setting "fCombatSplashDamageMinDamage")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4578[];

extern "C" void sub_1417653e0() {
    DestroySetting<GameSettings>(DAT_1420a4578);
}
