// name: Setting_fMagicExplosionPowerMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae78 is the setting "fMagicExplosionPowerMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420aae78[];

extern "C" void sub_141778170() {
    DestroySetting<GameSettings>(DAT_1420aae78);
}
