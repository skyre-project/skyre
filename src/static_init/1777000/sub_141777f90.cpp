// name: Setting_fMagicExplosionAgilityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaed8 is the setting "fMagicExplosionAgilityMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaed8[];

extern "C" void sub_141777f90() {
    DestroySetting<GameSettings>(fMagicExplosionAgilityMult_Setting);
}
