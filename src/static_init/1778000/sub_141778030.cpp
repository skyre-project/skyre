// name: Setting_fMagicExplosionIncorporealMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaef0 is the setting "fMagicExplosionIncorporealMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaef0[];

extern "C" void sub_141778030() {
    DestroySetting<GameSettings>(fMagicExplosionIncorporealMult_Setting);
}
