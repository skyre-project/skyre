// name: Setting_fMagicProjectileMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae60 is the setting "fMagicProjectileMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae60[];

extern "C" void sub_141778670() {
    DestroySetting<GameSettings>(fMagicProjectileMaxDistance_Setting);
}
