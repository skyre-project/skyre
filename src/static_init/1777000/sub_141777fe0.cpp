// name: Setting_fMagicExplosionClutterMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf38 is the setting "fMagicExplosionClutterMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aaf38[];

extern "C" void sub_141777fe0() {
    DestroySetting<GameSettings>(DAT_1420aaf38);
}
