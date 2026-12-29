// name: Setting_fMagicChainExplosionEffectivenessDelta_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf20 is the setting "fMagicChainExplosionEffectivenessDelta")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf20[];

extern "C" void sub_141777770() {
    DestroySetting<GameSettings>(fMagicChainExplosionEffectivenessDelta_Setting);
}
