// name: Setting_fExplosiveProjectileBlockedWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4638 is the setting "fExplosiveProjectileBlockedWaitTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4638[];

extern "C" void sub_141766b00() {
    DestroySetting<GameSettings>(DAT_1420a4638);
}
