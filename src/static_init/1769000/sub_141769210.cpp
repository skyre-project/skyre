// name: Setting_fProjectileKnockMultProp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6450 is the setting "fProjectileKnockMultProp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6450[];

extern "C" void sub_141769210() {
    DestroySetting<GameSettings>(fProjectileKnockMultProp_Setting);
}
