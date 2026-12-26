// name: Setting_fProjectileKnockMultBiped_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6468 is the setting "fProjectileKnockMultBiped")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6468[];

extern "C" void sub_141769170() {
    DestroySetting<GameSettings>(DAT_1420a6468);
}
