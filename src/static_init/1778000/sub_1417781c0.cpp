// name: Setting_fMagicExplosionPowerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaec0 is the setting "fMagicExplosionPowerMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aaec0[];

extern "C" void sub_1417781c0() {
    DestroySetting<GameSettings>(DAT_1420aaec0);
}
