// name: Setting_fDangerousObjectExplosionRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4608 is the setting "fDangerousObjectExplosionRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4608[];

extern "C" void sub_1417663d0() {
    DestroySetting<GameSettings>(fDangerousObjectExplosionRadius_Setting);
}
