// name: Setting_fProjectileKnockMultTrap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6480 is the setting "fProjectileKnockMultTrap")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6480[];

extern "C" void sub_141769260() {
    DestroySetting<GameSettings>(DAT_1420a6480);
}
