// name: Setting_fDangerousProjectileExplosionDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a45c0 is the setting "fDangerousProjectileExplosionDamage")
#include "types/SettingInit.h"
extern "C" char DAT_1420a45c0[];

extern "C" void sub_141766420() {
    DestroySetting<GameSettings>(DAT_1420a45c0);
}
