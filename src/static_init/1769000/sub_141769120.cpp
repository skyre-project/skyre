// name: Setting_fProjectileKnockMinMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6498 is the setting "fProjectileKnockMinMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6498[];

extern "C" void sub_141769120() {
    DestroySetting<GameSettings>(fProjectileKnockMinMass_Setting);
}
