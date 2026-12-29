// name: Setting_fDangerousProjectileExplosionRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a45d8 is the setting "fDangerousProjectileExplosionRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a45d8[];

extern "C" void sub_141766470() {
    DestroySetting<GameSettings>(fDangerousProjectileExplosionRadius_Setting);
}
