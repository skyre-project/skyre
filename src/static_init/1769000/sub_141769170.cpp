// name: Setting_fProjectileKnockMultBiped_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6468 is the setting "fProjectileKnockMultBiped")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6468[];

extern "C" void sub_141769170() {
    DestroySetting<GameSettings>(fProjectileKnockMultBiped_Setting);
}
