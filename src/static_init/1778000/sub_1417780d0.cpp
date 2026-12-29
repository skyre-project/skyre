// name: Setting_fMagicExplosionPowerBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaea8 is the setting "fMagicExplosionPowerBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaea8[];

extern "C" void sub_1417780d0() {
    DestroySetting<GameSettings>(fMagicExplosionPowerBase_Setting);
}
