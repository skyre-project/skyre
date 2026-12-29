// name: Setting_fDangerousObjectExplosionDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a45f0 is the setting "fDangerousObjectExplosionDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a45f0[];

extern "C" void sub_141766380() {
    DestroySetting<GameSettings>(fDangerousObjectExplosionDamage_Setting);
}
