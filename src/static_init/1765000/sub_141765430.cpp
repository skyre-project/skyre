// name: Setting_fCombatSplashDamageMinRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4560 is the setting "fCombatSplashDamageMinRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4560[];

extern "C" void sub_141765430() {
    DestroySetting<GameSettings>(fCombatSplashDamageMinRadius_Setting);
}
