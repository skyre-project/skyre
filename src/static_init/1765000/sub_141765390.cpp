// name: Setting_fCombatSplashDamageMaxSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4590 is the setting "fCombatSplashDamageMaxSpeed")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4590[];

extern "C" void sub_141765390() {
    DestroySetting<GameSettings>(DAT_1420a4590);
}
