// name: Setting_fExplosiveProjectileBlockedResetTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4650 is the setting "fExplosiveProjectileBlockedResetTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4650[];

extern "C" void sub_141766ab0() {
    DestroySetting<GameSettings>(fExplosiveProjectileBlockedResetTime_Setting);
}
