// name: Setting_fMagicExplosionPowerMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae90 is the setting "fMagicExplosionPowerMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae90[];

extern "C" void sub_141778120() {
    DestroySetting<GameSettings>(fMagicExplosionPowerMax_Setting);
}
